/*
 * XREFs of PathIsUNCServerW @ 0x180005EF0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180005940 (StrChrW.c)
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  _BOOL8 v4; // rsi
  __int64 v5; // rbp
  int v6; // r10d
  const wchar_t *v7; // r9
  LPCWSTR v8; // r8
  int v9; // ecx
  int v10; // edx

  v1 = 0;
  if ( !pszPath )
    return v1;
  LODWORD(v4) = 0;
  v5 = 0LL;
  if ( !(unsigned __int8)IsBackslash(*pszPath) || !(unsigned __int8)IsBackslash(pszPath[1]) )
    goto LABEL_4;
  if ( pszPath[2] != 63 )
  {
    v4 = !PathIsVolumeGUIDWorker(pszPath);
    v5 = 2 * v4;
    goto LABEL_4;
  }
  v6 = 5;
  v7 = L"\\UNC\\";
  v8 = pszPath + 3;
  v1 = 1;
  do
  {
    v9 = *v8++;
    if ( (unsigned __int16)(v9 - 65) <= 0x19u )
      v9 += 32;
    v10 = *v7++;
    if ( (unsigned __int16)(v10 - 65) <= 0x19u )
      v10 += 32;
    --v6;
  }
  while ( v6 && v9 && v9 == v10 );
  if ( v9 != v10 )
  {
LABEL_4:
    v1 = v4;
    if ( !v4 )
      return v1;
    goto LABEL_11;
  }
  v5 = 8LL;
LABEL_11:
  if ( StrChrW(&pszPath[v5], 0x5Cu) )
    return 0;
  return v1;
}
