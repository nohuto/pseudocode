/*
 * XREFs of SHCopyUserTile @ 0x18063E640
 * Callers:
 *     ?NetGetUserPicture@@YAJPEBG0PEAGK1K@Z @ 0x1803928A0 (-NetGetUserPicture@@YAJPEBG0PEAGK1K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     SHGetUserPictureBytes @ 0x18063EF48 (SHGetUserPictureBytes.c)
 */

__int64 __fastcall SHCopyUserTile(
        PCNZWCH lpString2,
        unsigned __int16 *lpString1,
        LPCWSTR lpFileName,
        unsigned __int16 *a4,
        DWORD nNumberOfBytesToWrite)
{
  unsigned __int16 *v6; // rbx
  HANDLE hTemplateFile; // [rsp+30h] [rbp-28h]

  v6 = lpString1;
  if ( a4 )
    *a4 = 0;
  if ( lpString1 )
  {
    if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"bmp", -1) != 2 )
      return 2147943406LL;
  }
  else
  {
    v6 = L"bmp";
  }
  nNumberOfBytesToWrite = 0;
  SHGetUserPictureBytes(lpString2, v6, &nNumberOfBytesToWrite, a4, (size_t)hTemplateFile);
  LocalFree(0LL);
  return 2147943406LL;
}
