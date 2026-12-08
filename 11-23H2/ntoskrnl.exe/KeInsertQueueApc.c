/*
 * XREFs of KeInsertQueueApc
 * Callers:
 *     CmpPostNotify
 *     DbgkpLkmdLaunchSnapApc
 *     EtwpCovSampCaptureQueueApc
 *     EtwpQueueStackWalkApc
 *     EtwpTraceThreadRundownWithStack
 *     ExpTimerDpcRoutine
 *     ExSwapinWorkerThreads
 *     IopCancelIrpsInThreadList
 *     IopCompleteRequest
 *     IopCopyCompleteReadIrp
 *     IopfCompleteRequest
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     KeSpecialUserApcKernelRoutine
 *     MiQueueSyncModifiedWriterApc
 *     MiStoreModifiedWriteDereference
 *     NtQueueApcThreadEx2
 *     PerfLogImageUnload
 *     PspEnableProcessOptionalXStateFeatures
 *     PspGetContextThreadInternal
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspSetContextThreadInternal
 * Callees:
 *     EtwpLevelKeywordEnabled
 *     EtwTiLogInsertQueueUserApc
 *     KeYieldProcessorEx
 *     KiExitDispatcher
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall KeInsertQueueApc(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rax
  bool v9; // r10
  char v10; // cl
  __int64 v11; // rdi
  char v12; // r8
  struct _KTHREAD *CurrentThread; // rdx
  bool v14; // al
  char v15; // r14
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int8 v18; // bl
  _DWORD *SchedulerAssist; // r8
  __int64 v21; // r9
  int v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]
  bool v25; // [rsp+90h] [rbp+8h]

  v9 = 0;
  if ( EtwThreatIntProvRegHandle )
  {
    if ( (v8 = *(_QWORD *)(EtwThreatIntProvRegHandle + 32), *(_DWORD *)(v8 + 96))
      && (*(_DWORD *)(v8 + 112) & 0x3000LL) != 0
      && (*(_QWORD *)(v8 + 120) & 0x3000LL) == *(_QWORD *)(v8 + 120)
      || *(_BYTE *)(EtwThreatIntProvRegHandle + 101)
      && EtwpLevelKeywordEnabled(*(_QWORD *)(EtwThreatIntProvRegHandle + 40) + 96LL, 0, 12288LL) )
    {
      v9 = 1;
    }
  }
  v10 = *(_BYTE *)(a1 + 81);
  v23 = *(_QWORD *)(a1 + 56);
  v24 = *(_QWORD *)(a1 + 48);
  v25 = v10 != 0;
  if ( *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *))(a1 + 32) != KeSpecialUserApcKernelRoutine
    || v10 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    v12 = 0;
    CurrentThread = KeGetCurrentThread();
    if ( v10 )
    {
      v14 = CurrentThread->Process != *(_KPROCESS **)(v11 + 544);
      goto LABEL_9;
    }
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 8);
    v12 = 1;
    CurrentThread = KeGetCurrentThread();
  }
  v14 = CurrentThread->ApcState.Process != *(_KPROCESS **)(v11 + 544);
LABEL_9:
  if ( v9 && v14 && (v10 || v12) )
  {
    v15 = 1;
    ObfReferenceObjectWithTag((PVOID)v11, 'QIeK');
  }
  else
  {
    v15 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v21) = 4;
    }
    else
    {
      v21 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v21;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v22 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v22);
    }
    while ( *(_QWORD *)(v11 + 64) );
  }
  if ( (*(_DWORD *)(v11 + 116) & 0x4000) == 0 || *(_BYTE *)(a1 + 82) )
  {
    v18 = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 82) = 1;
    *(_QWORD *)(a1 + 64) = a2;
    *(_QWORD *)(a1 + 72) = a3;
    KiInsertQueueApc(a1);
    KiSignalThreadForApc(CurrentPrcb, a1, CurrentIrql);
    v18 = 1;
  }
  *(_QWORD *)(v11 + 64) = 0LL;
  KiExitDispatcher(CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, a4, CurrentIrql);
  if ( v15 )
  {
    if ( v18 )
    {
      EtwTiLogInsertQueueUserApc(KeGetCurrentThread()->PreviousMode, v11, v24, v23, a2, a3, v25);
    }
    ObfDereferenceObjectWithTag((PVOID)v11, 'QIeK');
  }
  return v18;
}
