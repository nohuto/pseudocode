/*
 * XREFs of _strnicmp
 * Callers:
 *     LdrpSnapKernelBaseExtensions
 *     SbpLookup
 * Callees:
 *     __ascii_strnicmp
 */

// attributes: thunk
int __cdecl strnicmp(const char *String1, const char *String2, size_t MaxCount)
{
  return _ascii_strnicmp((unsigned __int8 *)String1, (unsigned __int8 *)String2, MaxCount);
}
