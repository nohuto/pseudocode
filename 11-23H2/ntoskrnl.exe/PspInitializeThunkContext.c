/*
 * XREFs of PspInitializeThunkContext
 * Callers:
 *     PspUserThreadStartup
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KePopulateContinuationContext
 *     KiCheckForKernelApcDelivery
 *     KiDispatchException
 *     memset
 *     ProbeForWrite
 *     PspCallThreadNotifyRoutines
 *     PspCreateUserContext
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     RtlCopyContext
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 */

void PspInitializeThunkContext()
{
  struct _KTHREAD *CurrentThread; // r14
  int v1; // ecx
  ULONG64 v2; // rsi
  ULONG v3; // r12d
  NTSTATUS ExtendedContextLength2; // ebx
  SIZE_T v5; // r15
  unsigned __int64 v6; // rax
  void *v7; // rsp
  _CONTEXT *v8; // r13
  void *InstrumentationCallback; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  bool v12; // zf
  _QWORD *InitialStack; // rdx
  _QWORD *v14; // r8
  _BYTE Context[1440]; // [rsp+30h] [rbp+0h] BYREF

  memset(&Context[76], 0, 0x7CuLL);
  *(_QWORD *)&Context[8] = 0LL;
  *(_DWORD *)&Context[4] = 0;
  *(_QWORD *)&Context[24] = 0LL;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)&Context[40] = CurrentThread;
  v1 = CurrentThread->MiscFlags & 0x100000;
  v2 = v1 != 0 ? 0x800 : 0;
  *(_QWORD *)&Context[16] = v2;
  v3 = v1 != 0 ? 1048667 : 1048603;
  ExtendedContextLength2 = RtlGetExtendedContextLength2(v3, (PULONG)&Context[4], (unsigned int)v2);
  if ( ExtendedContextLength2 >= 0 )
  {
    v5 = *(unsigned int *)&Context[4];
    v6 = *(unsigned int *)&Context[4] + 15LL;
    if ( v6 <= *(unsigned int *)&Context[4] )
    {
      v6 = 0xFFFFFFFFFFFFFF0LL;
    }
    v7 = alloca(v6 & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)&Context[32] = Context;
    memset(Context, 0, *(unsigned int *)&Context[4]);
    ExtendedContextLength2 = RtlInitializeExtendedContext2((PCONTEXT)Context, v3, (PCONTEXT_EX *)&Context[8], v2);
    if ( ExtendedContextLength2 >= 0 )
    {
      memset(&Context[208], 0, 0x4D0uLL);
      --CurrentThread->SpecialApcDisable;
      PspCallThreadNotifyRoutines(CurrentThread, 1u, 1);
      ExtendedContextLength2 = PspGetContextThreadInternal((__int64)CurrentThread, (__int64)Context, 0, 1, 0);
      *(_DWORD *)Context = ExtendedContextLength2;
      if ( ExtendedContextLength2 >= 0 )
      {
        v8 = (_CONTEXT *)((*(_QWORD *)&Context[152] - v5) & 0xFFFFFFFFFFFFFFF0uLL);
        *(_QWORD *)&Context[360] = (char *)v8 - 40;
        PspCreateUserContext((__int64)&Context[208], 0, qword_140D1F328, (__int64)v8, (__int64)PspSystemDlls[0][4]);
        InstrumentationCallback = CurrentThread->ApcState.Process->InstrumentationCallback;
        if ( InstrumentationCallback )
        {
          *(_QWORD *)&Context[408] = *(_QWORD *)&Context[456];
          *(_QWORD *)&Context[456] = InstrumentationCallback;
        }
        v10 = (__int64)v8;
        if ( v5 - 1 > 0xFFE )
        {
          ProbeForWrite(v8, v5, 0x10u);
        }
        else
        {
          if ( (unsigned __int64)v8 >= 0x7FFFFFFF0000LL )
          {
            v10 = 0x7FFFFFFF0000LL;
          }
          *(_BYTE *)v10 = *(_BYTE *)v10;
          *(_BYTE *)(v10 + v5 - 1) = *(_BYTE *)(v10 + v5 - 1);
        }
        ExtendedContextLength2 = RtlInitializeExtendedContext2(
                                   v8,
                                   v3,
                                   (PCONTEXT_EX *)&Context[24],
                                   *(ULONG64 *)&Context[16]);
        *(_DWORD *)Context = ExtendedContextLength2;
        if ( ExtendedContextLength2 >= 0 )
        {
          v11 = *(_QWORD *)&Context[32];
          ExtendedContextLength2 = RtlCopyContext(v8, v3, *(PCONTEXT *)&Context[32]);
          *(_DWORD *)Context = ExtendedContextLength2;
          if ( ExtendedContextLength2 >= 0 )
          {
            KePopulateContinuationContext(*(_QWORD *)(v11 + 248));
          }
        }
        if ( ExtendedContextLength2 >= 0 )
        {
          ExtendedContextLength2 = PspSetContextThreadInternal(CurrentThread, (__int64)&Context[208], 0, 1, 2);
        }
      }
    }
  }
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( ExtendedContextLength2 < 0 )
  {
    *(_DWORD *)&Context[52] = 0;
    *(_QWORD *)&Context[64] = qword_140D1F328;
    *(_DWORD *)&Context[48] = ExtendedContextLength2;
    *(_DWORD *)&Context[72] = 0;
    *(_QWORD *)&Context[56] = 0LL;
    InitialStack = CurrentThread->InitialStack;
    v14 = InitialStack;
    if ( (InitialStack[1] & 1LL) != 0 )
    {
      do
      {
        v14 = (_QWORD *)v14[5];
      }
      while ( (v14[1] & 1) != 0 );
    }
    if ( (InitialStack[1] & 1LL) != 0 )
    {
      do
      {
        InitialStack = (_QWORD *)InitialStack[5];
      }
      while ( (InitialStack[1] & 1) != 0 );
    }
    KiDispatchException((PEXCEPTION_RECORD)&Context[48], (__int64)(InitialStack - 90), (__int64)(v14 - 50), 1u, 0);
  }
}
