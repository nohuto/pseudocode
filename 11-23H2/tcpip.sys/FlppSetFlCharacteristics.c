/*
 * XREFs of FlppSetFlCharacteristics
 * Callers:
 *     FlFastSendPackets
 *     IppIpsPrepareNblForL2Forward
 * Callees:
 *     FlppSetIsolationId
 */

__int64 __fastcall FlppSetFlCharacteristics(const NET_BUFFER_LIST *a1, int a2, __int64 a3)
{
  __int64 v3; // r8

  a1->SourceHandle = *(NDIS_HANDLE *)(a3 + 48);
  FlppSetIsolationId(a3, a2, (__int64)a1);
  return WfpNblInfoClearFlags(v3, 1LL);
}
