/*
 * XREFs of IpSetAllLocalUnicastAddressParameters @ 0x1C00AE010
 * Callers:
 *     <none>
 * Callees:
 *     IppSetAllLocalAddressParameters @ 0x1C00AE02C (IppSetAllLocalAddressParameters.c)
 */

__int64 __fastcall IpSetAllLocalUnicastAddressParameters(__int64 a1)
{
  return IppSetAllLocalAddressParameters(a1, 1LL, 0LL);
}
