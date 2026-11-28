/*
 * XREFs of ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z @ 0x1801D9B98
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801D9EB8 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char __fastcall ImageFilepathIsDefaultSystemImage(LPCWCH lpString1)
{
  char v2; // bl
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", Dst, 0x104u) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Dst, -1, 1) != 2 )
    return 0;
  return v2;
}
