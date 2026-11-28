/*
 * XREFs of PathIsUNCW @ 0x180026B30
 * Callers:
 *     PathRemoveFileSpecW @ 0x18004AA90 (PathRemoveFileSpecW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18005BA84 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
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
