/*
 * XREFs of PciNextBusInSegment @ 0x1C0002298
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0002890 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0016460 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C00168C0 (PciMultiStageResumeCapable.c)
 *     PciCtrlQueryDeviceResources @ 0x1C001B91C (PciCtrlQueryDeviceResources.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002873C (ExpressBridgeFindPcTriggeredDevice.c)
 *     PciFindDeviceByLocation @ 0x1C002AC94 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002EA58 (PciVerifierEnsureTreeConsistancy.c)
 *     PciFindErrorDevice @ 0x1C002ED4C (PciFindErrorDevice.c)
 *     PciSetConsoleState @ 0x1C00493D0 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C0049610 (PciFindDeviceInTree.c)
 *     PciFindBusByLocation @ 0x1C005A430 (PciFindBusByLocation.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0069E8C (PciQueryDeviceUsageInTree.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C006CAF0 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciCheckDevicePresence @ 0x1C00757AC (PciCheckDevicePresence.c)
 *     ExpressRootPortMarkChildrenForDpc @ 0x1C007766C (ExpressRootPortMarkChildrenForDpc.c)
 *     ExpressRootPortRecoveryReset @ 0x1C00776E4 (ExpressRootPortRecoveryReset.c)
 *     PciKsrPrepare @ 0x1C0077980 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C007E10C (VmProxyGetDeviceState.c)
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
          return *(_QWORD *)(result + 112);
      }
    }
  }
  return result;
}
