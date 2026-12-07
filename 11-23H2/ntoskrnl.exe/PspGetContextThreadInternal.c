/*
 * XREFs of PspGetContextThreadInternal
 * Callers:
 *     NtCreateUserProcess
 *     NtGetContextThread
 *     PsGetContextThread
 *     PspInitializeThunkContext
 *     PspPicoGetContextThreadEx
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     WbGetTrapFrame
 *     WbSetTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInsertQueueApc
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset
 *     PspGetSetContextSpecialApc
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 *     RtlpWriteExtendedContext
 */

int __fastcall PspGetContextThreadInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  struct _KTHREAD *CurrentThread; // r15
  int result; // eax
  PCONTEXT_EX v11; // rsi
  bool v12; // zf
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  void *v16; // rsp
  void *v17; // rsp
  __int64 v18; // rcx
  ULONG ContextFlags; // [rsp+40h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+44h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  _KEVENT v22[16]; // [rsp+50h] [rbp+10h] BYREF
  _OWORD v23[2]; // [rsp+1D0h] [rbp+190h] BYREF

  ContextEx = 0LL;
  memset(v22, 0, sizeof(v22));
  ContextLength = 0;
  memset(v23, 0, sizeof(v23));
  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    v13 = a2 + 48;
    if ( (unsigned __int64)(a2 + 48) >= 0x7FFFFFFF0000LL )
    {
      v13 = 0x7FFFFFFF0000LL;
    }
    ContextFlags = *(_DWORD *)v13;
  }
  else
  {
    ContextFlags = *(_DWORD *)(a2 + 48);
  }
  result = RtlpSanitizeContextFlags((int *)&ContextFlags, a3);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
      if ( result < 0 )
      {
        return result;
      }
      v14 = ContextLength + 15LL;
      if ( v14 <= ContextLength )
      {
        v14 = 0xFFFFFFFFFFFFFF0LL;
      }
      v15 = v14 & 0xFFFFFFFFFFFFFFF0uLL;
      v16 = alloca(v15);
      v17 = alloca(v15);
      *(_QWORD *)&v22[5].Header.Lock = &ContextFlags;
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, ContextFlags, &ContextEx);
      if ( result < 0 )
      {
        return result;
      }
      v11 = ContextEx;
      *(_QWORD *)&v22[5].Header.Lock = (char *)ContextEx - 1232;
      result = RtlpReadExtendedContext(v18, 0, (__int64)ContextEx, ContextFlags, a2, (int *)v23);
      if ( result < 0 )
      {
        return result;
      }
    }
    else
    {
      *(_QWORD *)&v22[5].Header.Lock = a2;
      v11 = (PCONTEXT_EX)(a2 + 1232);
    }
    if ( a4 && (*(_DWORD *)(a1 + 116) & 0x400) != 0 )
    {
      return -1073741776;
    }
    LOBYTE(v22[3].Header.WaitListHead.Blink) = a4;
    if ( (struct _KTHREAD *)a1 == CurrentThread )
    {
      v22[2].Header.WaitListHead.Blink = 0LL;
      *(_QWORD *)&v22[3].Header.Lock = a1;
      BYTE1(v22[3].Header.WaitListHead.Blink) = BYTE1(v22[3].Header.WaitListHead.Blink) & 0xFC | (2 * (a5 & 1));
      --CurrentThread->SpecialApcDisable;
      PspGetSetContextSpecialApc((__int64)v22, 0LL, 0LL, (__int64 *)&v22[2].Header.WaitListHead.Blink, (__int64)&v22[3]);
      v12 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v12
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      BYTE1(v22[3].Header.WaitListHead.Blink) = BYTE1(v22[3].Header.WaitListHead.Blink) & 0xFD | (2 * (a5 & 1)) | 1;
      KeInitializeEvent(&v22[4], NotificationEvent, 0);
      KeInitializeApc((__int64)v22, a1, 0, (__int64)PspGetSetContextSpecialApc, 0LL, 0LL, 0, 0LL);
      if ( !(unsigned __int8)KeInsertQueueApc((__int64)v22, 0LL, a1, 2) )
      {
        return -1073741823;
      }
      KeWaitForSingleObject(&v22[4], Executive, 0, 0, 0LL);
    }
    result = HIDWORD(v22[3].Header.WaitListHead.Blink);
    if ( SHIDWORD(v22[3].Header.WaitListHead.Blink) >= 0 && *(_QWORD *)&v22[5].Header.Lock != a2 )
    {
      return RtlpWriteExtendedContext(
               *(__int64 *)&v22[5].Header.Lock,
               a2 + 1232,
               (__int64)v23,
               *(_DWORD *)(*(_QWORD *)&v22[5].Header.Lock + 48LL),
               (__int64)v11);
    }
  }
  return result;
}
