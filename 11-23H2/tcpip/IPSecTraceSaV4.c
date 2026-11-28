/*
 * XREFs of IPSecTraceSaV4 @ 0x1C026C700
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C025D064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C025D1AC (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C025D28C (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C025D6B4 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C025EB28 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C026B1F4 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026B52C (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C026D2C4 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C026D7B0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C026F18C (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026FC7C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C0271108 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0271874 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV4__IPV4_Didd @ 0x1C01ABC24 (WPP_SF__IPV4__IPV4_Didd.c)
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
