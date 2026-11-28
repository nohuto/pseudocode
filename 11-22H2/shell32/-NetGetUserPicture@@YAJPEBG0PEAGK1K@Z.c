/*
 * XREFs of ?NetGetUserPicture@@YAJPEBG0PEAGK1K@Z @ 0x1803928A0
 * Callers:
 *     SHGetUserPicturePathEx @ 0x180393430 (SHGetUserPicturePathEx.c)
 * Callees:
 *     SHCopyUserTile @ 0x18063E640 (SHCopyUserTile.c)
 */

HRESULT __fastcall NetGetUserPicture(
        PCNZWCH lpString2,
        PCNZWCH lpString1,
        WCHAR *lpFileName,
        __int64 a4,
        unsigned __int16 *a5)
{
  const WCHAR *v6; // r8
  HRESULT result; // eax
  DWORD v10; // [rsp+20h] [rbp-18h]

  v6 = lpString1;
  if ( !lpString1 )
    v6 = L"bmp";
  result = PathCchRenameExtension(lpFileName, 0x104uLL, v6);
  if ( result >= 0 )
    return SHCopyUserTile(lpString2, lpString1, lpFileName, a5, v10);
  return result;
}
