/*
 * XREFs of ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x180176666
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x180563660 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800A8104 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z @ 0x180176418 (-ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18023F4E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepCrops@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180561084 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepCrops@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LargeWallpaper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180561128 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LargeWallpaper@@@details@wil@@QEAAX_NW4Re.c)
 */

__int64 __fastcall CTranscodedImage::_CheckSystemWallpaperForBestMatch(CTranscodedImage *this, WCHAR *a2, char *a3)
{
  char IsDefaultSystemImage; // al
  HMONITOR v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rdx
  const char *v12; // r9
  DWORD FileAttributesW; // eax
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  struct tagRECT pt; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(a2);
  *((_BYTE *)this + 1477) = IsDefaultSystemImage;
  if ( IsDefaultSystemImage )
  {
    *(_QWORD *)&pt.left = 0LL;
    v7 = MonitorFromPoint(0LL, 1u);
    if ( v7 )
    {
      GetMonitorRects(v7, &pt, 0);
      v9 = pt.bottom - pt.top;
      v10 = pt.right - pt.left;
      if ( pt.right != pt.left )
      {
        if ( v9 )
        {
          LOBYTE(v8) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_LargeWallpaper>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_LargeWallpaper>::GetImpl'::`2'::impl,
            v8);
          if ( v10 < v9 )
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepCrops>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_KeepCrops>::GetImpl'::`2'::impl,
              0LL);
          LOBYTE(v11) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_LargeWallpaper>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_LargeWallpaper>::GetImpl'::`2'::impl,
            v11);
          if ( v10 >= v9 && v10 <= 0x780 && v9 <= 0x4B0 )
          {
            memset_0(Dst, 0, 0x208uLL);
            if ( ExpandEnvironmentStringsW(
                   L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1920x1200.jpg",
                   Dst,
                   0x104u) )
            {
              FileAttributesW = GetFileAttributesW(Dst);
              if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
              {
                v14 = StringCchCopyW(a3, 260LL, (char *)Dst);
                v15 = v14;
                if ( v14 >= 0 )
                  return v15;
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x36D,
                  (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                  (const char *)(unsigned int)v14);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x367,
                (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                v12);
            }
          }
        }
      }
    }
  }
  v16 = StringCchCopyW(a3, 260LL, (char *)a2);
  v15 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x378,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v16);
  return v15;
}
