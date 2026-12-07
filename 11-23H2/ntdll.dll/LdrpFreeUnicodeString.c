/*
 * XREFs of LdrpFreeUnicodeString
 * Callers:
 *     LdrpAppCompatRedirect
 *     LdrpApplyFileNameRedirection
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllInternal
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpMapAndSnapDependency
 *     LdrpMapDllSearchPath
 *     LdrpResolveDllName
 *     LdrpSearchPath
 * Callees:
 *     NtdllpFreeStringRoutine
 */

LOGICAL __fastcall LdrpFreeUnicodeString(__int64 a1)
{
  void *v2; // rcx
  LOGICAL result; // eax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    result = NtdllpFreeStringRoutine(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
