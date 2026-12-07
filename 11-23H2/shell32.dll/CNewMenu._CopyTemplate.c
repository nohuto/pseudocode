/*
 * XREFs of ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z
 * Callers:
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     StgCopyFileToStream
 */

__int64 __fastcall CNewMenu::_CopyTemplate(CNewMenu *this, struct IStream *a2, const struct NEWFILEINFO *a3)
{
  unsigned int v5; // ebx
  PCWSTR *v6; // rdi
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  v5 = 0;
  v6 = (PCWSTR *)((char *)a3 + 8);
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 21, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, *v6),
        (unsigned int)PathFileExistsAndAttributesW((__int64)pszPathOut, 0LL)) )
  {
    if ( pszPathOut[0] )
    {
      goto LABEL_12;
    }
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 45, 0)
    || (PathCchCombine(pszPathOut, 0x104uLL, pszPath, *v6),
        (unsigned int)PathFileExistsAndAttributesW((__int64)pszPathOut, 0LL)) )
  {
    if ( pszPathOut[0] )
    {
      goto LABEL_12;
    }
  }
  else
  {
    pszPathOut[0] = 0;
  }
  if ( !GetWindowsDirectoryW(pszPath, 0x104u) )
  {
    return 1LL;
  }
  PathCchAppend(pszPath, 0x104uLL, L"ShellNew");
  PathCchCombine(pszPathOut, 0x104uLL, pszPath, *v6);
LABEL_12:
  LOBYTE(v5) = (int)StgCopyFileToStream(pszPathOut, (__int64)a2) < 0;
  return v5;
}
