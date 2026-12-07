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
  __int64 v5; // rdx
  struct _KTHREAD *v6; // rbx
  PESILO CurrentServerSilo; // rax
  NTSTATUS v8; // esi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v10; // rcx
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = (struct _KTHREAD *)PspReferenceCidTableEntry((__int64)ThreadId, 6);
  v6 = v4;
  if ( v4 )
  {
    if ( IoThreadToProcess(v4) == PsIdleProcess )
    {
      goto LABEL_14;
    }
    if ( (*(_DWORD *)(&v6[1].SwapListEntry + 1) & 2) == 0 )
    {
      _InterlockedOr(v12, 0);
      if ( ((__int64)v6[1].WaitBlockList & 1) != 0 )
      {
        ExfAcquireReleasePushLockExclusive((volatile signed __int64 *)&v6[1].WaitBlockList);
      }
      if ( (*(_DWORD *)(&v6[1].SwapListEntry + 1) & 2) == 0 )
      {
        goto LABEL_14;
      }
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( PsIsProcessInSilo(v6->Process, (__int64)CurrentServerSilo) )
    {
      *Thread = v6;
      v8 = 0;
    }
    else
    {
LABEL_14:
      v8 = STATUS_INVALID_CID;
      ObfDereferenceObject(v6);
    }
  }
  else
  {
    v8 = STATUS_INVALID_CID;
  }
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v10 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != v10 )
    {
      KiCheckForKernelApcDelivery(v10, v5);
    }
  }
  return v8;
}
