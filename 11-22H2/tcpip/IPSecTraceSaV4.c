/*
 * XREFs of IPSecTraceSaV4 @ 0x1C026B6B0
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C025C064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C025C1AC (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C025C28C (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C025C6B4 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C025DB28 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C026A1A4 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026A4DC (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C026C274 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C026C760 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C026C9E0 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C026E13C (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C02700B8 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0270824 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV4__IPV4_Didd @ 0x1C01AAD74 (WPP_SF__IPV4__IPV4_Didd.c)
 */

PDEVICE_OBJECT *IPSecTraceSaV4()
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF__IPV4__IPV4_Didd(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return result;
}
