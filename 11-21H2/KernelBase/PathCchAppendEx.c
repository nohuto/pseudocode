/*
 * XREFs of PathCchAppendEx @ 0x180040DC0
 * Callers:
 *     PathAppendW @ 0x18007DF30 (PathAppendW.c)
 *     PathCchAppend @ 0x18007FBE0 (PathCchAppend.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18003BE34 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchCombineEx @ 0x180040E70 (PathCchCombineEx.c)
 *     IsBackslash @ 0x180068310 (IsBackslash.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  PCWSTR v5; // rbx
  int v9; // r11d
  const wchar_t *v10; // r9
  unsigned __int16 *v11; // r10
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d

  v5 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
  if ( !(unsigned __int8)IsBackslash(*pszMore) || !(unsigned __int8)IsBackslash(v5[1]) )
    goto LABEL_3;
  if ( v5[2] != 63 )
  {
    if ( PathIsVolumeGUIDWorker(v5) != 1 )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
    goto LABEL_3;
  }
  v9 = 5;
  v10 = L"\\UNC\\";
  v11 = (unsigned __int16 *)(v5 + 3);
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
LABEL_3:
    if ( wcsncmp(v5, L"\\\\?\\", 4uLL) )
    {
      while ( *v5 == 92 )
        ++v5;
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
