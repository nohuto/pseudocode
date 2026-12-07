/*
 * XREFs of IpEnumerateAllMulticastAddresses
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 *a1)
{
  return IppEnumerateAllAddresses(3, a1);
}
