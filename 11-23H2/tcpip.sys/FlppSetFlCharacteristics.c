/*
 * XREFs of FlppSetFlCharacteristics
 * Callers:
 *     FlFastSendPackets
 *     IppIpsPrepareNblForL2Forward
 * Callees:
 *     FlppSetIsolationId
 */

__int64 __fastcall FlppSetFlCharacteristics(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r8

  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a3 + 48);
  FlppSetIsolationId(a3, a2, a1);
  return WfpNblInfoClearFlags(v3, 1LL);
}
