/*
 * XREFs of wcstol
 * Callers:
 *     RtlIpv6StringToAddressW
 * Callees:
 *     wcstoxlX
 */

int __cdecl wcstol(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return wcstoxlX((__int64)&_initiallocalestructinfo, (wint_t *)String, EndPtr, Radix, 0, 0);
}
