/*
 * XREFs of _stricmp
 * Callers:
 *     AVrfpFindClosestThunkDuplicate
 *     ImportTablepInsertFunctionSorted
 *     ImportTablepInsertModuleSorted
 *     LdrpGetDelayloadDescriptor
 * Callees:
 *     __ascii_stricmp
 */

// attributes: thunk
int __cdecl stricmp(const char *String1, const char *String2)
{
  return _ascii_stricmp((unsigned __int8 *)String1, (unsigned __int8 *)String2);
}
