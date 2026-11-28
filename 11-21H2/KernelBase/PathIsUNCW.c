/*
 * XREFs of PathIsUNCW @ 0x18003BD10
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005A88 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x18005BE10 (PathRemoveFileSpecW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18006CD48 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  if ( pszPath )
    return PathIsUnc2((unsigned __int16 *)pszPath);
  else
    return 0;
}
