/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C018DCF0
 * Callers:
 *     UdpPortPoolReferenceFunction @ 0x1C007C2E0 (UdpPortPoolReferenceFunction.c)
 *     TcpPortPoolReferenceFunction @ 0x1C00A9550 (TcpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C018DD30 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C01A6F30 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01C3F90 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C026D560 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
