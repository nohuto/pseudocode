/*
 * XREFs of PciNextBusInSegment @ 0x1C000B7E4
 * Callers:
 *     PciTranslateBusAddress @ 0x1C00090A0 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C00173F0 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C0017820 (PciMultiStageResumeCapable.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C0025C70 (ExpressBridgeFindPcTriggeredDevice.c)
 *     PciFindDeviceByLocation @ 0x1C00278BC (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002A614 (PciVerifierEnsureTreeConsistancy.c)
 *     PciFindErrorDevice @ 0x1C002A864 (PciFindErrorDevice.c)
 *     PciFindDeviceInTree @ 0x1C0047444 (PciFindDeviceInTree.c)
 *     PciSetConsoleState @ 0x1C005AE60 (PciSetConsoleState.c)
 *     PciFindBusByLocation @ 0x1C005B004 (PciFindBusByLocation.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0068C40 (PciQueryDeviceUsageInTree.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C006B730 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciCheckDevicePresence @ 0x1C0071B0C (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C0072CB0 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C0077544 (VmProxyGetDeviceState.c)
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
