/*
 * XREFs of PathIsSlowW @ 0x180285390
 * Callers:
 *     PathIsSlowA @ 0x180285320 (PathIsSlowA.c)
 * Callees:
 *     ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x1802845A0 (-GetUNCPathSpeed@@YAKPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x18028473C (CMtPt_IsSlow.c)
 */

BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  BOOL v4; // ebx
  DWORD FileAttributesW; // eax

  v4 = 0;
  if ( !PathIsUNCW(pszFile) )
  {
    if ( !(unsigned int)CMtPt_IsSlow(pszFile) )
      goto LABEL_3;
    return 1;
  }
  if ( (unsigned int)GetUNCPathSpeed((char *)pszFile) - 1 <= 0x18F )
    return 1;
LABEL_3:
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  if ( pszFile )
  {
    FileAttributesW = GetFileAttributesW(pszFile);
    LOWORD(dwAttr) = FileAttributesW;
    if ( FileAttributesW != -1 )
      return (dwAttr & 0x1000) != 0;
  }
  return v4;
}
