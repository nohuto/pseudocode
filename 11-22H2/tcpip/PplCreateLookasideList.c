/*
 * XREFs of PplCreateLookasideList @ 0x1C00C53F0
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3B30 (IppStartProtocolManager.c)
 *     TcpStartTcbModule @ 0x1C00C3FC0 (TcpStartTcbModule.c)
 *     InetStartPoolModule @ 0x1C00C4540 (InetStartPoolModule.c)
 *     FlMemStart @ 0x1C00C45B0 (FlMemStart.c)
 *     IppStartRouteManager @ 0x1C00C4E80 (IppStartRouteManager.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5380 (WfpCreatePerProcessorLookasideList.c)
 *     IppStartControlPoolManager @ 0x1C00C5EB0 (IppStartControlPoolManager.c)
 *     TcpStartDeliveryModule @ 0x1C00C6100 (TcpStartDeliveryModule.c)
 *     InetAcquirePool @ 0x1C00C6318 (InetAcquirePool.c)
 *     TcpStartEndpointModule @ 0x1C00C6380 (TcpStartEndpointModule.c)
 *     TcpStartSynTcbModule @ 0x1C00C6540 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00C65A0 (TcpStartReassemblyModule.c)
 *     TcpStartInetModule @ 0x1C00C6600 (TcpStartInetModule.c)
 * Callees:
 *     PplpCreateLookasideListEx @ 0x1C00C5474 (PplpCreateLookasideListEx.c)
 */

__int64 __fastcall PplCreateLookasideList(
        int a1,
        int a2,
        __int64 a3,
        ULONG a4,
        SIZE_T a5,
        ULONG a6,
        __int16 a7,
        ULONG a8)
{
  ULONG MaximumProcessorCount; // eax
  int v12; // r9d

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  return PplpCreateLookasideListEx(MaximumProcessorCount, a1, a2, v12, a4, a5, a6, a7, a8);
}
