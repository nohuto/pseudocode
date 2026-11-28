/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C017F3C8
 * Callers:
 *     TcpPortPoolReferenceFunction @ 0x1C00800B0 (TcpPortPoolReferenceFunction.c)
 *     UdpPortPoolReferenceFunction @ 0x1C0081280 (UdpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C017F410 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C0198ED0 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01B86C0 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C02623B4 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
