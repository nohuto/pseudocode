/*
 * XREFs of PplCreateLookasideList @ 0x1C00B981C
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C00B76E0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C00B7790 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00B77F0 (TcpStartReassemblyModule.c)
 *     IppStartControlPoolManager @ 0x1C00B7950 (IppStartControlPoolManager.c)
 *     InetAcquirePool @ 0x1C00B7BB8 (InetAcquirePool.c)
 *     TcpStartTcbModule @ 0x1C00B7E30 (TcpStartTcbModule.c)
 *     IppStartProtocolManager @ 0x1C00B8310 (IppStartProtocolManager.c)
 *     FlMemStart @ 0x1C00B9130 (FlMemStart.c)
 *     InetStartPoolModule @ 0x1C00B9200 (InetStartPoolModule.c)
 *     IppStartRouteManager @ 0x1C00B9370 (IppStartRouteManager.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B97AC (WfpCreatePerProcessorLookasideList.c)
 *     TcpStartInetModule @ 0x1C00BC190 (TcpStartInetModule.c)
 *     TcpStartEndpointModule @ 0x1C00C2240 (TcpStartEndpointModule.c)
 * Callees:
 *     PplpCreateLookasideListEx @ 0x1C00B98A0 (PplpCreateLookasideListEx.c)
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
