/*
 * XREFs of IPSecTraceSaV4 @ 0x1C02614EC
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C0251A68 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C0251BB4 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C0251C9C (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C02520BC (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C0253574 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C025FFDC (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026030C (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C0262120 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0262600 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0262894 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0263FB8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0264A44 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C0265ECC (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0266610 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV4__IPV4_Didd @ 0x1C019D718 (WPP_SF__IPV4__IPV4_Didd.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceSaV4(__int64 a1, unsigned __int32 a2)
{
  PDEVICE_OBJECT *result; // rax
  int v3; // [rsp+28h] [rbp-30h]
  int v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+40h] [rbp-18h]
  unsigned __int32 v6; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int32 v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  v6 = _byteswap_ulong(*(_DWORD *)(a1 + 1020));
  v7 = _byteswap_ulong(*(_DWORD *)(a1 + 1024));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v5 = *(unsigned __int16 *)(a1 + 1030);
    v4 = *(unsigned __int16 *)(a1 + 1028);
    v3 = *(_DWORD *)(a1 + 216);
    return (PDEVICE_OBJECT *)WPP_SF__IPV4__IPV4_Didd(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               *(unsigned __int16 *)(a1 + 1028),
                               a1,
                               (__int64)&v6,
                               (__int64)&v7,
                               v3,
                               *(_QWORD *)(a1 + 208),
                               v4,
                               v5);
  }
  return result;
}
