/*
 * XREFs of CaseInsensitiveCompareEnumProc @ 0x180221E70
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x180222B44 (StringCchCopyW.c)
 */

__int64 __fastcall CaseInsensitiveCompareEnumProc(STRSAFE_LPCWSTR pszSrc, __int64 a2)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( CompareStringOrdinal((LPCWCH)pszSrc, -1, *(LPCWCH *)(a2 + 24), -1, 1) == 2 )
  {
    v3 = 0;
    *(_DWORD *)a2 = StringCchCopyW(*(STRSAFE_LPWSTR *)(a2 + 8), *(int *)(a2 + 16), pszSrc) >= 0;
  }
  return v3;
}
