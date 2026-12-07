/*
 * XREFs of PsLookupProcessByProcessId
 * Callers:
 *     CmpDumpOneKeyBody
 *     EtwpEnableDisableUMGL
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpProcessThreadImageRundown
 *     EtwpPsProvTraceProcess
 *     EtwpUpdatePerProcessTracing
 *     ExpQuerySystemInformation
 *     IopLiveDumpAddProcessFilter
 *     PfpCopyEvent
 *     PfpRpControlRequestUpdate
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     PopDiagTraceAppPowerMessage
 *     PopInitSystemSleeperThread
 *     PopTransitionSystemPowerStateEx
 *     PsOpenProcess
 *     PspOneDirectionSecurityDomainCombine
 *     SeAuditProcessCreation
 *     ViCreateProcessCallbackInternal
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 *     PspReferenceCidTableEntry
 */

NTSTATUS __stdcall PsLookupProcessByProcessId(HANDLE ProcessId, PEPROCESS *Process)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  PESILO CurrentServerSilo; // rsi
  bool v8; // zf
  signed __int32 v10[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v6 = PspReferenceCidTableEntry((__int64)ProcessId, 3);
  if ( v6 )
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( (*(_DWORD *)(v6 + 1124) & 0x4000000) == 0 )
    {
      _InterlockedOr(v10, 0);
      if ( (*(_QWORD *)(v6 + 1080) & 1) != 0 )
      {
        ExfAcquireReleasePushLockExclusive((volatile signed __int64 *)(v6 + 1080));
      }
      if ( (*(_DWORD *)(v6 + 1124) & 0x4000000) == 0 )
      {
        goto LABEL_13;
      }
    }
    if ( !PsIsProcessInSilo((struct _KPROCESS *)v6, (__int64)CurrentServerSilo) )
    {
LABEL_13:
      ObfDereferenceObjectWithTag((PVOID)v6, 'tlfD');
      v6 = 0LL;
    }
  }
  v8 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v8 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v5, v4);
  }
  if ( !v6 )
  {
    return STATUS_INVALID_CID;
  }
  *Process = (PEPROCESS)v6;
  return 0;
}
