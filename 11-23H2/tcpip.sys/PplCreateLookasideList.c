/*
 * XREFs of PplCreateLookasideList
 * Callers:
 *     FlMemStart
 *     InetAcquirePool
 *     InetStartPoolModule
 *     IppStartControlPoolManager
 *     IppStartProtocolManager
 *     IppStartRouteManager
 *     TcpStartDeliveryModule
 *     TcpStartEndpointModule
 *     TcpStartInetModule
 *     TcpStartReassemblyModule
 *     TcpStartSynTcbModule
 *     TcpStartTcbModule
 *     WfpCreatePerProcessorLookasideList
 * Callees:
 *     PplpCreateLookasideListEx
 */

_DWORD *__fastcall PplCreateLookasideList(
        ALLOCATE_FUNCTION_EX *a1,
        FREE_FUNCTION_EX *a2,
        __int64 a3,
        ULONG a4,
        SIZE_T a5,
        ULONG a6,
        USHORT a7,
        ULONG Tag)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v12; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  return PplpCreateLookasideListEx(MaximumProcessorCount, a1, a2, v12, a4, a5, a6, a7, Tag);
}
