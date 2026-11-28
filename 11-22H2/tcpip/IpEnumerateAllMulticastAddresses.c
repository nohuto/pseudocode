/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C0087460
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C004C314 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(_DWORD *a1)
{
  return IppEnumerateAllAddresses(3, a1);
}
