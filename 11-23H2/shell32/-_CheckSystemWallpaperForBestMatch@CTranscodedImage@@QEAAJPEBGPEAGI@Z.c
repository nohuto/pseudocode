/*
 * XREFs of ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801DA328
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154A60 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x18015673C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180087A90 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z @ 0x1801DA008 (-ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CTranscodedImage::_CheckSystemWallpaperForBestMatch(CTranscodedImage *this, WCHAR *a2, char *a3)
{
  char IsDefaultSystemImage; // al
  HMONITOR v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  const char *v10; // r9
  DWORD FileAttributesW; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  struct tagRECT pt; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(a2);
  *((_BYTE *)this + 1461) = IsDefaultSystemImage;
  if ( IsDefaultSystemImage )
  {
    *(_QWORD *)&pt.left = 0LL;
    v7 = MonitorFromPoint(0LL, 1u);
    if ( v7 )
    {
      GetMonitorRects(v7, &pt, 0);
      v8 = pt.bottom - pt.top;
      v9 = pt.right - pt.left;
      if ( pt.right != pt.left && v8 && v9 >= v8 && v9 <= 0x780 && v8 <= 0x4B0 )
      {
        memset_0(Dst, 0, 0x208uLL);
        if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1920x1200.jpg", Dst, 0x104u) )
        {
          FileAttributesW = GetFileAttributesW(Dst);
          if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
          {
            v12 = StringCchCopyW(a3, 260LL, (char *)Dst);
            v13 = v12;
            if ( v12 >= 0 )
              return v13;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2F0,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v12);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x2EA,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            v10);
        }
      }
    }
  }
  v14 = StringCchCopyW(a3, 260LL, (char *)a2);
  v13 = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2FB,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
  return v13;
}
