/*
 * XREFs of PathIsUNCEx @ 0x1800071A0
 * Callers:
 *     <none>
 * Callees:
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  int v2; // edi
  bool IsVolumeGUIDWorker; // al
  __int64 v6; // rax
  int v8; // r10d
  const wchar_t *v9; // r9
  PCWSTR v10; // r8
  int v11; // ecx
  int v12; // edx

  v2 = 0;
  if ( ppszServer )
    *ppszServer = 0LL;
  if ( (unsigned __int8)IsBackslash(*pszPath) && (unsigned __int8)IsBackslash(pszPath[1]) )
  {
    if ( pszPath[2] != 63 )
    {
      IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(pszPath);
      v2 = !IsVolumeGUIDWorker;
      v6 = 2LL * !IsVolumeGUIDWorker;
      if ( !v2 )
        return v2;
      goto LABEL_10;
    }
    v8 = 5;
    v9 = L"\\UNC\\";
    v10 = pszPath + 3;
    do
    {
      v11 = *v10++;
      if ( (unsigned __int16)(v11 - 65) <= 0x19u )
        v11 += 32;
      v12 = *v9++;
      if ( (unsigned __int16)(v12 - 65) <= 0x19u )
        v12 += 32;
      --v8;
    }
    while ( v8 && v11 && v11 == v12 );
    if ( v11 == v12 )
    {
      v6 = 8LL;
      v2 = 1;
LABEL_10:
      if ( ppszServer )
        *ppszServer = &pszPath[v6];
    }
  }
  return v2;
}
