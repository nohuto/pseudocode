/*
 * XREFs of PsLookupThreadByThreadId
 * Callers:
 *     NtAlertThreadByThreadId
 *     PfpServiceMainThreadBoostPrep
 *     PopInitSystemSleeperThread
 *     PopTransitionSystemPowerStateEx
 *     PsLookupProcessThreadByCid
 *     PsOpenThread
 *     PspThreadFromTicket
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     IoThreadToProcess
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 *     PspReferenceCidTableEntry
 */

NTSTATUS __stdcall PsLookupThreadByThreadId(HANDLE ThreadId, PETHREAD *Thread)
{
  struct _KTHREAD *CurrentThread; // rdi
  struct _KTHREAD *v4; // rax
  struct _KTHREAD *v5; // rbx
  PESILO CurrentServerSilo; // rax
  NTSTATUS v7; // esi
  bool v8; // zf
  signed __int32 v10[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = (struct _KTHREAD *)PspReferenceCidTableEntry((__int64)ThreadId, 6);
  v5 = v4;
  if ( v4 )
  {
    if ( IoThreadToProcess(v4) == PsIdleProcess )
    {
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(&v5[1].SwapListEntry + 1) & 2) == 0 )
    {
      _InterlockedOr(v10, 0);
      if ( ((__int64)v5[1].WaitBlockList & 1) != 0 )
      {
        ExfAcquireReleasePushLockExclusive((volatile signed __int64 *)&v5[1].WaitBlockList);
      }
      if ( (*(_DWORD *)(&v5[1].SwapListEntry + 1) & 2) == 0 )
      {
        goto LABEL_14;
      }
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( PsIsProcessInSilo(v5->Process, (__int64)CurrentServerSilo) )
    {
      *Thread = v5;
      v7 = 0;
    }
    else
    {
LABEL_14:
      v7 = STATUS_INVALID_CID;
      ObfDereferenceObject(v5);
    }
  }
  else
  {
    v7 = STATUS_INVALID_CID;
  }
  v8 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v8 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v7;
}
