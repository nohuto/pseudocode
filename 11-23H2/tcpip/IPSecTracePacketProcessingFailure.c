/*
 * XREFs of IPSecTracePacketProcessingFailure @ 0x1C025A8F4
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01A8B74 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01A8E30 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0265C6C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C02661A0 (IpSecEspProcessOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0266738 (IpSecAhCompleteInbound.c)
 *     IpSecAhInitOutbound @ 0x1C0266A6C (IpSecAhInitOutbound.c)
 * Callees:
 *     WPP_SF_sqDD @ 0x1C01A49D8 (WPP_SF_sqDD.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTracePacketProcessingFailure(const char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  PDEVICE_OBJECT *result; // rax
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v6 = *(_DWORD *)(a4 + 4);
    v5 = *(_DWORD *)(a3 + 216);
    return (PDEVICE_OBJECT *)WPP_SF_sqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, v5, v6);
  }
  return result;
}
