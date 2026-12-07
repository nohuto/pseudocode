/*
 * XREFs of PspSetContextThreadInternal
 * Callers:
 *     NtSetContextThread
 *     PspInitializeThunkContext
 *     PspPicoSetContextThreadEx
 *     PspWow64SetContextThread
 *     PsSetContextThread
 *     WbSetTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwTiLogSetContextThread
 *     IoThreadToProcess
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInsertQueueApc
 *     KeVerifyContextRecord
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset
 *     PspGetSetContextSpecialApc
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 */

int __fastcall PspSetContextThreadInternal(PETHREAD Thread, __int64 a2, char a3, char a4, char a5)
{
  struct _KTHREAD *CurrentThread; // r15
  int result; // eax
  char v11; // di
  bool v12; // zf
  int Blink_high; // ebx
  struct _KPROCESS *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rax
  ULONG v17; // edi
  unsigned __int64 v18; // rax
  void *v19; // rsp
  __int64 v20; // rcx
  ULONG ContextFlags; // [rsp+40h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+44h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  _KEVENT v24[16]; // [rsp+50h] [rbp+10h] BYREF

  ContextEx = 0LL;
  memset(v24, 0, sizeof(v24));
  ContextLength = 0;
  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    v16 = a2 + 48;
    if ( (unsigned __int64)(a2 + 48) >= 0x7FFFFFFF0000LL )
    {
      v16 = 0x7FFFFFFF0000LL;
    }
    ContextFlags = *(_DWORD *)v16;
  }
  else
  {
    ContextFlags = *(_DWORD *)(a2 + 48);
  }
  result = RtlpSanitizeContextFlags((int *)&ContextFlags, a3);
  if ( result >= 0 )
  {
    if ( !a3 )
    {
      *(_QWORD *)&v24[5].Header.Lock = a2;
      goto LABEL_6;
    }
    v17 = ContextFlags;
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v18 = ContextLength + 15LL;
      if ( v18 <= ContextLength )
      {
        v18 = 0xFFFFFFFFFFFFFF0LL;
      }
      v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
      *(_QWORD *)&v24[5].Header.Lock = &ContextFlags;
      memset(&ContextFlags, 0, ContextLength);
      result = RtlInitializeExtendedContext(*(PCONTEXT *)&v24[5].Header.Lock, v17, &ContextEx);
      if ( result >= 0 )
      {
        *(_QWORD *)&v24[5].Header.Lock = (char *)ContextEx - 1232;
        result = RtlpReadExtendedContext(v20, 1, (__int64)ContextEx, v17, a2, 0LL);
        if ( result >= 0 )
        {
LABEL_6:
          if ( a4 && (Thread->MiscFlags & 0x400) != 0 )
          {
            return -1073741776;
          }
          BYTE1(v24[3].Header.WaitListHead.Blink) &= ~4u;
          v11 = BYTE1(v24[3].Header.WaitListHead.Blink);
          if ( a4 )
          {
            if ( (a5 & 2) == 0 )
            {
              v14 = IoThreadToProcess(CurrentThread);
              if ( IoThreadToProcess(Thread) == v14 )
              {
                Blink_high = KeVerifyContextRecord((__int64)Thread, *(__int64 *)&v24[5].Header.Lock, v15, 0LL, 0LL);
                if ( Blink_high < 0 )
                {
                  return Blink_high;
                }
                v11 = BYTE1(v24[3].Header.WaitListHead.Blink) | 4;
              }
            }
          }
          LOBYTE(v24[3].Header.WaitListHead.Blink) = a4;
          if ( Thread == CurrentThread )
          {
            v24[2].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)1;
            *(_QWORD *)&v24[3].Header.Lock = Thread;
            BYTE1(v24[3].Header.WaitListHead.Blink) = v11 & 0xFC | (2 * (a5 & 1));
            --CurrentThread->SpecialApcDisable;
            PspGetSetContextSpecialApc(
              (__int64)v24,
              0LL,
              0LL,
              (__int64 *)&v24[2].Header.WaitListHead.Blink,
              (__int64)&v24[3]);
            v12 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v12
              && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            goto LABEL_14;
          }
          BYTE1(v24[3].Header.WaitListHead.Blink) = v11 & 0xFD | (2 * (a5 & 1)) | 1;
          KeInitializeEvent(&v24[4], NotificationEvent, 0);
          KeInitializeApc((__int64)v24, (__int64)Thread, 0, (__int64)PspGetSetContextSpecialApc, 0LL, 0LL, 0, 0LL);
          if ( (unsigned __int8)KeInsertQueueApc((__int64)v24, 1LL, (__int64)Thread, 2) )
          {
            KeWaitForSingleObject(&v24[4], Executive, 0, 0, 0LL);
LABEL_14:
            Blink_high = HIDWORD(v24[3].Header.WaitListHead.Blink);
            if ( SHIDWORD(v24[3].Header.WaitListHead.Blink) >= 0 && a3 == 1 && a4 == 1 )
            {
              EtwTiLogSetContextThread(
                KeGetCurrentThread()->PreviousMode,
                (__int64)Thread,
                *(__int64 *)&v24[5].Header.Lock,
                ContextFlags);
            }
            return Blink_high;
          }
          return -1073741823;
        }
      }
    }
  }
  return result;
}
