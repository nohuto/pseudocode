/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C0087E00
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C004CAA4 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(_DWORD *a1)
{
  return IppEnumerateAllAddresses(3, a1);
}
