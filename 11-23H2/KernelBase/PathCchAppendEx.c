/*
 * XREFs of PathCchAppendEx @ 0x180028620
 * Callers:
 *     PathAppendW @ 0x18007E7C0 (PathAppendW.c)
 *     PathCchAppend @ 0x180082080 (PathCchAppend.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180026C54 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchCombineEx @ 0x1800286D0 (PathCchCombineEx.c)
 *     IsBackslash @ 0x1800677E0 (IsBackslash.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  WCHAR *v5; // rbx
  int v9; // r11d
  const wchar_t *v10; // r9
  unsigned __int16 *v11; // r10
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d

  v5 = (WCHAR *)pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
  if ( !(unsigned __int8)IsBackslash(*pszMore) || !(unsigned __int8)IsBackslash(v5[1]) )
    goto LABEL_6;
  if ( v5[2] != 63 )
  {
    if ( PathIsVolumeGUIDWorker((char *)v5) != 1 )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
    goto LABEL_6;
  }
  v9 = 5;
  v10 = L"\\UNC\\";
  v11 = v5 + 3;
  do
  {
    v12 = *v11++;
    v13 = v12 + 32;
    if ( (unsigned int)(v12 - 65) > 0x19 )
      v13 = v12;
    v14 = *v10++;
    v15 = v14 + 32;
    if ( (unsigned int)(v14 - 65) > 0x19 )
      v15 = v14;
    --v9;
  }
  while ( v9 && v13 && v13 == v15 );
  if ( v13 != v15 )
  {
LABEL_6:
    if ( wcsncmp(v5, L"\\\\?\\", 4uLL) )
    {
      while ( *v5 == 92 )
        ++v5;
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
