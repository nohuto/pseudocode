/*
 * XREFs of PathCchAppend @ 0x180007A00
 * Callers:
 *     <none>
 * Callees:
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  PCWSTR v3; // rbx
  int v7; // r10d
  const wchar_t *v8; // r9
  unsigned __int16 *v9; // r8
  int v10; // ecx
  int v11; // edx

  v3 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v3, 0);
  if ( !(unsigned __int8)IsBackslash(*pszMore) || !(unsigned __int8)IsBackslash(v3[1]) )
    goto LABEL_6;
  if ( v3[2] != 63 )
  {
    if ( !PathIsVolumeGUIDWorker(v3) )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v3, 0);
    goto LABEL_6;
  }
  v7 = 5;
  v8 = L"\\UNC\\";
  v9 = (unsigned __int16 *)(v3 + 3);
  do
  {
    v10 = *v9++;
    if ( (unsigned __int16)(v10 - 65) <= 0x19u )
      v10 += 32;
    v11 = *v8++;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 += 32;
    --v7;
  }
  while ( v7 && v10 && v10 == v11 );
  if ( v10 != v11 )
  {
LABEL_6:
    if ( wcsncmp(v3, L"\\\\?\\", 4uLL) )
    {
      while ( *v3 == 92 )
        ++v3;
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v3, 0);
}
