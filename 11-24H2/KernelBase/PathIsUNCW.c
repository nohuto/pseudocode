/*
 * XREFs of PathIsUNCW @ 0x18002E890
 * Callers:
 *     PathRemoveFileSpecW @ 0x1800069F0 (PathRemoveFileSpecW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002E798 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002E968 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  BOOL v2; // edi
  int v4; // r9d
  const wchar_t *v5; // r8
  LPCWSTR v6; // rbx
  int v7; // ecx
  int v8; // edx

  if ( pszPath )
  {
    v2 = 0;
    if ( IsBackslash(*pszPath) && IsBackslash(pszPath[1]) )
    {
      if ( pszPath[2] != 63 )
        return !PathIsVolumeGUIDWorker((char *)pszPath);
      v4 = 5;
      v5 = L"\\UNC\\";
      v6 = pszPath + 3;
      do
      {
        v7 = *v6++;
        if ( (unsigned __int16)(v7 - 65) <= 0x19u )
          v7 += 32;
        v8 = *v5++;
        if ( (unsigned __int16)(v8 - 65) <= 0x19u )
          v8 += 32;
        --v4;
      }
      while ( v4 && v7 && v7 == v8 );
      if ( v7 == v8 )
        return 1;
    }
    return v2;
  }
  return 0;
}
