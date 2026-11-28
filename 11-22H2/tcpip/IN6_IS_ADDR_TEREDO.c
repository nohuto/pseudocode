/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C018CF90
 * Callers:
 *     UdpPortPoolReferenceFunction @ 0x1C007B940 (UdpPortPoolReferenceFunction.c)
 *     TcpPortPoolReferenceFunction @ 0x1C00A8CD0 (TcpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C018CFD0 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C01A60B0 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01C30E0 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C026C510 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
