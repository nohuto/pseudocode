/*
 * XREFs of IpEnumerateAllAnycastAddresses
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses
 */

__int64 __fastcall IpEnumerateAllAnycastAddresses(__int64 *a1)
{
  return IppEnumerateAllAddresses(2, a1);
}
