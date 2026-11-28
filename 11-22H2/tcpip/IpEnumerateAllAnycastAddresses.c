/*
 * XREFs of IpEnumerateAllAnycastAddresses @ 0x1C0087440
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C004C314 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllAnycastAddresses(_DWORD *a1)
{
  return IppEnumerateAllAddresses(2, a1);
}
