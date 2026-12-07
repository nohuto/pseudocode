/*
 * XREFs of ExFreeAsid
 * Callers:
 *     IommuPasidDeviceCreate
 * Callees:
 *     ExpFreeAsid
 */

LONG_PTR __fastcall ExFreeAsid(int a1)
{
  return ExpFreeAsid(a1 - 1, 0LL);
}
