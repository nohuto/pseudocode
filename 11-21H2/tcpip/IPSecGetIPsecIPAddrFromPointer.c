/*
 * XREFs of IPSecGetIPsecIPAddrFromPointer @ 0x1C0194824
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C00080B0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecTlPacketsInProcessing @ 0x1C00098E0 (IpSecTlPacketsInProcessing.c)
 *     IpSecEspInitInbound @ 0x1C019AF30 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C019B220 (IpSecAhInitInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPsecIPAddrFromPointer(unsigned int *a1, int a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = a2;
  if ( a2 == 4 )
  {
    result = _byteswap_ulong(*a1);
    a3[1] = result;
  }
  else
  {
    *(_OWORD *)(a3 + 1) = *(_OWORD *)a1;
  }
  return result;
}
