/*
 * XREFs of _wcstoui64
 * Callers:
 *     <none>
 * Callees:
 *     wcstoxq
 */

unsigned __int64 __cdecl wcstoui64(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return wcstoxq((__int64)&_initiallocalestructinfo, (unsigned __int16 *)String, EndPtr, Radix, 1, 0LL);
}
