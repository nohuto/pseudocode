/*
 * XREFs of FlppSetFlCharacteristics @ 0x1C0188168
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x1C0197F50 (IppIpsPrepareNblForL2Forward.c)
 *     FlFastSendPackets @ 0x1C01BF700 (FlFastSendPackets.c)
 * Callees:
 *     FlppSetIsolationId @ 0x1C01881A4 (FlppSetIsolationId.c)
 */

__int64 __fastcall FlppSetFlCharacteristics(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a3 + 48);
  FlppSetIsolationId(a3, a2, a1);
  return WfpNblInfoClearFlags(v3, 1LL, v3);
}
