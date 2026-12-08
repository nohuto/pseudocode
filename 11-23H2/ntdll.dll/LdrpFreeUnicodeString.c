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

LOGICAL __fastcall LdrpFreeUnicodeString(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx
  LOGICAL result; // eax

  Buffer = a1->Buffer;
  if ( Buffer )
  {
    result = NtdllpFreeStringRoutine(Buffer);
    a1->Buffer = 0LL;
  }
  *(_DWORD *)&a1->Length = 0;
  return result;
}
