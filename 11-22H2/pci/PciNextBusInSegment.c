/*
 * XREFs of PciNextBusInSegment @ 0x1C0002298
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0002890 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0016360 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C00167C0 (PciMultiStageResumeCapable.c)
 *     PciCtrlQueryDeviceResources @ 0x1C001B80C (PciCtrlQueryDeviceResources.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002862C (ExpressBridgeFindPcTriggeredDevice.c)
 *     PciFindDeviceByLocation @ 0x1C002AA64 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002E808 (PciVerifierEnsureTreeConsistancy.c)
 *     PciFindErrorDevice @ 0x1C002EAFC (PciFindErrorDevice.c)
 *     PciSetConsoleState @ 0x1C00493D0 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C0049610 (PciFindDeviceInTree.c)
 *     PciFindBusByLocation @ 0x1C0058C90 (PciFindBusByLocation.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0069E3C (PciQueryDeviceUsageInTree.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C006CAA0 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciCheckDevicePresence @ 0x1C007575C (PciCheckDevicePresence.c)
 *     ExpressRootPortMarkChildrenForDpc @ 0x1C007761C (ExpressRootPortMarkChildrenForDpc.c)
 *     ExpressRootPortRecoveryReset @ 0x1C0077694 (ExpressRootPortRecoveryReset.c)
 *     PciKsrPrepare @ 0x1C0077930 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C007E0BC (VmProxyGetDeviceState.c)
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
