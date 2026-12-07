/*
 * XREFs of ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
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
            {
              return v13;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              752LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v12);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x2EA,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            v10);
        }
      }
    }
  }
  v14 = StringCchCopyW(a3, 260LL, (char *)a2);
  v13 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      763LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
  }
  return v13;
}
