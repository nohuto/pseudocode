/*
 * XREFs of PciNextBusInSegment
 * Callers:
 *     ExpressBridgeFindPcTriggeredDevice
 *     ExpressRootPortMarkChildrenForDpc
 *     ExpressRootPortRecoveryReset
 *     PciCheckDevicePresence
 *     PciCtrlQueryDeviceResources
 *     PciDiagRebuildSleepstudyTreeWorker
 *     PciFindBusByLocation
 *     PciFindDeviceByLocation
 *     PciFindDeviceInTree
 *     PciFindErrorDevice
 *     PciKsrPrepare
 *     PciMarkHiberPhase
 *     PciMultiStageResumeCapable
 *     PciQueryDeviceUsageInTree
 *     PciSetConsoleState
 *     PciTranslateBusAddress
 *     PciVerifierEnsureTreeConsistancy
 *     VmProxyGetDeviceState
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[15];
  if ( !result )
  {
    result = a1[14];
    if ( !result )
    {
      for ( result = a1[13]; result; result = *(_QWORD *)(result + 104) )
      {
        if ( *(_QWORD *)(result + 112) )
        {
          return *(_QWORD *)(result + 112);
        }
      }
    }
  }
  return result;
}
