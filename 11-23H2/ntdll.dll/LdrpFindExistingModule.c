/*
 * XREFs of LdrpFindExistingModule
 * Callers:
 *     LdrpMapDllFullPath
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 * Callees:
 *     LdrpFindLoadedDllByNameLockHeld
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpFindExistingModule(PCUNICODE_STRING String1, PCUNICODE_STRING a2, char a3, int a4, _QWORD *a5)
{
  const UNICODE_STRING *v9; // rdx
  int LoadedDllByNameLockHeld; // ebx

  *a5 = 0LL;
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v9 = 0LL;
  if ( (a3 & 0x20) == 0 )
  {
    v9 = a2;
  }
  LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(String1, v9, a3, a5, a4);
  if ( LoadedDllByNameLockHeld == -1073741515 && (a3 & 8) != 0 )
  {
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(0LL, a2, 0, a5, a4);
    if ( LoadedDllByNameLockHeld >= 0 )
    {
      *(_DWORD *)(*a5 + 104LL) |= 1u;
    }
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  return (unsigned int)LoadedDllByNameLockHeld;
}
