/*
 * XREFs of PathIsSlowW
 * Callers:
 *     PathIsSlowA
 * Callees:
 *     ?GetUNCPathSpeed@@YAKPEBG@Z
 *     CMtPt_IsSlow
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
    {
      return v5;
    }
  }
  else if ( (unsigned int)CMtPt_IsSlow((WCHAR *)pszFile) )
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
