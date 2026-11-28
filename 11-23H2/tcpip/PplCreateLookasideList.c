/*
 * XREFs of PplCreateLookasideList @ 0x1C00C5D20
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C4460 (IppStartProtocolManager.c)
 *     TcpStartTcbModule @ 0x1C00C48F0 (TcpStartTcbModule.c)
 *     InetStartPoolModule @ 0x1C00C4E70 (InetStartPoolModule.c)
 *     FlMemStart @ 0x1C00C4EE0 (FlMemStart.c)
 *     IppStartRouteManager @ 0x1C00C57B0 (IppStartRouteManager.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5CB0 (WfpCreatePerProcessorLookasideList.c)
 *     IppStartControlPoolManager @ 0x1C00C67E0 (IppStartControlPoolManager.c)
 *     TcpStartDeliveryModule @ 0x1C00C6A30 (TcpStartDeliveryModule.c)
 *     InetAcquirePool @ 0x1C00C6C48 (InetAcquirePool.c)
 *     TcpStartEndpointModule @ 0x1C00C6CB0 (TcpStartEndpointModule.c)
 *     TcpStartSynTcbModule @ 0x1C00C6E70 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00C6ED0 (TcpStartReassemblyModule.c)
 *     TcpStartInetModule @ 0x1C00C6F30 (TcpStartInetModule.c)
 * Callees:
 *     PplpCreateLookasideListEx @ 0x1C00C5DA4 (PplpCreateLookasideListEx.c)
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
