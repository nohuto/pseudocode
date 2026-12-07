/*
 * XREFs of _wcstoi64
 * Callers:
 *     _wtoi64
 * Callees:
 *     wcstoxq
 */

__int64 __cdecl wcstoi64(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return wcstoxq((__int64)&_initiallocalestructinfo, (unsigned __int16 *)String, EndPtr, Radix, 0, 0LL);
}
