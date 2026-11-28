/*
 * XREFs of ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ @ 0x180151DA0
 * Callers:
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1801569E0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800C42F8 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::DeleteHDRFiles(CTranscodedImage *this)
{
  int CachePath; // ebx
  __int64 v3; // rdx
  HANDLE FirstFile; // rdi
  signed int Error; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-898h] BYREF
  WCHAR FileName[264]; // [rsp+280h] [rbp-648h] BYREF
  WCHAR pszPathIn[264]; // [rsp+490h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+6A0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8C8h] [rbp+0h]

  CachePath = CWallpaperRenderer::s_GetCachePath(pszPathIn);
  if ( CachePath < 0 )
  {
    v3 = 1628LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
    return (unsigned int)CachePath;
  }
  CachePath = StringCchPrintfW(FileName, 260LL, L"%s_HDR_*", (char *)this + 612);
  if ( CachePath < 0 )
  {
    v3 = 1636LL;
    goto LABEL_3;
  }
  CachePath = 0;
  FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  if ( FirstFile != (HANDLE)-1LL )
  {
    do
    {
      if ( (FindFileData.dwFileAttributes & 0x10) == 0
        && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, FindFileData.cFileName) >= 0
        && !DeleteFileW(pszPathOut) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 && CachePath >= 0 )
          CachePath = Error;
      }
    }
    while ( FindNextFileW(FirstFile, &FindFileData) );
    FindClose(FirstFile);
  }
  return (unsigned int)CachePath;
}
