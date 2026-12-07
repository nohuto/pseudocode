/*
 * XREFs of PathIsDefaultPictures
 * Callers:
 *     SHSetUserPicturePath
 * Callees:
 *     __security_check_cookie
 *     PathComparePaths
 *     SHGetUserPicturePathEx
 */

__int64 __fastcall PathIsDefaultPictures(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  unsigned __int64 v4; // [rsp+20h] [rbp-248h]
  unsigned __int64 v5; // [rsp+30h] [rbp-238h]
  WCHAR String2[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = 0;
  LODWORD(v5) = 0;
  LODWORD(v4) = 260;
  if ( (int)SHGetUserPicturePathEx(0LL, 2, 0LL, (char *)String2, v4, 0LL, v5) < 0 )
  {
    return 0LL;
  }
  LOBYTE(v1) = (PathComparePaths(String2, lpString1) & 0xA) != 0;
  return v1;
}
