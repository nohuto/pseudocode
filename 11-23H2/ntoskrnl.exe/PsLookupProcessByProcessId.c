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
  unsigned __int64 v4; // rbx
  PESILO CurrentServerSilo; // rsi
  bool v6; // zf
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = PspReferenceCidTableEntry((__int64)ProcessId, 3);
  if ( v4 )
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( (*(_DWORD *)(v4 + 1124) & 0x4000000) == 0 )
    {
      _InterlockedOr(v8, 0);
      if ( (*(_QWORD *)(v4 + 1080) & 1) != 0 )
      {
        ExfAcquireReleasePushLockExclusive((volatile signed __int64 *)(v4 + 1080));
      }
      if ( (*(_DWORD *)(v4 + 1124) & 0x4000000) == 0 )
      {
        goto LABEL_13;
      }
    }
    if ( !PsIsProcessInSilo((struct _KPROCESS *)v4, (__int64)CurrentServerSilo) )
    {
LABEL_13:
      ObfDereferenceObjectWithTag((PVOID)v4, 'tlfD');
      v4 = 0LL;
    }
  }
  v6 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v6 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !v4 )
  {
    return STATUS_INVALID_CID;
  }
  *Process = (PEPROCESS)v4;
  return 0;
}
