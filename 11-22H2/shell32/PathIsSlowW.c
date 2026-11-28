/*
 * XREFs of PathIsSlowW @ 0x1802D42B0
 * Callers:
 *     PathIsSlowA @ 0x1802D4240 (PathIsSlowA.c)
 * Callees:
 *     ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x1802D37D0 (-GetUNCPathSpeed@@YAKPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x1802D3880 (CMtPt_IsSlow.c)
 */

BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  unsigned int v4; // eax
  _BOOL8 v5; // rbx
  DWORD FileAttributesW; // eax

  if ( PathIsUNCW(pszFile) )
  {
    v4 = GetUNCPathSpeed((char *)pszFile) - 1;
    v5 = v4 <= 0x18F;
    if ( v4 <= 0x18F )
      return v5;
  }
  else if ( (unsigned int)CMtPt_IsSlow(pszFile) )
  {
    LODWORD(v5) = 1;
    return v5;
  }
  LODWORD(v5) = 0;
  if ( dwAttr != -1
    || pszFile
    && (FileAttributesW = GetFileAttributesW(pszFile), LOWORD(dwAttr) = FileAttributesW, FileAttributesW != -1) )
  {
    LODWORD(v5) = (dwAttr & 0x1000) != 0;
  }
  return v5;
}
