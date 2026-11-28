/*
 * XREFs of PathIsShortcut @ 0x1802A4884
 * Callers:
 *     PathIsShortcutToProgram @ 0x1802D400C (PathIsShortcutToProgram.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180430660 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18045A52C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1804794F4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     PathIsLnk @ 0x1801A57C8 (PathIsLnk.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x18029F9F4 (-_IsLink@@YAHPEBGK@Z.c)
 */

__int64 __fastcall PathIsShortcut(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  DWORD v2; // edi
  const WCHAR *v3; // rsi
  unsigned int v4; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v6; // rbp
  __int64 v7; // rcx

  v2 = dwFileAttributes;
  v3 = pszPath;
  if ( dwFileAttributes != -1 && (dwFileAttributes & 0x10) != 0 )
  {
    return (unsigned int)_IsLink(pszPath, dwFileAttributes);
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)PathIsLnk(pszPath) )
    {
      return 1;
    }
    else
    {
      ExtensionW = PathFindExtensionW(v3);
      v6 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v6) )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        v6 += v7 + 1;
        if ( !*v6 )
        {
          dwFileAttributes = v2;
          pszPath = v3;
          return (unsigned int)_IsLink(pszPath, dwFileAttributes);
        }
      }
    }
  }
  return v4;
}
