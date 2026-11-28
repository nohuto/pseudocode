/*
 * XREFs of ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x180176AAA
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x1805323C0 (-IsOccluded@CDesktopBrowser@@UEAAHXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800A2C68 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800ACBCC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_GetPrimaryMonitorOcclusion(CWallpaperRenderer *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  HRESULT Instance; // eax
  __int64 v8; // rdx
  int v9; // eax
  TabletModeHelpers *v10; // rcx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  if ( CWallpaperRenderer::_IsSingleMonitorSystem(a1) )
  {
    v6 = (_QWORD *)(v5 + 72);
    if ( !*(_QWORD *)(v5 + 72) )
    {
      Instance = CoCreateInstance(
                   &CLSID_AppVisibility,
                   0LL,
                   1u,
                   &GUID_2246ea2d_caea_4444_a3c4_6de827e44313,
                   (LPVOID *)(v5 + 72));
      if ( Instance < 0 )
      {
        v8 = 5395LL;
LABEL_9:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v8,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Instance);
        return v4;
      }
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v12);
    if ( v9 >= 0 )
    {
      if ( v12 && TabletModeHelpers::IsTabletMode(v10) )
        return 3 - (unsigned int)(*((_BYTE *)a1 + 61) != 0);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1516,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v6 + 24LL))(*v6, a2, &v13);
    if ( Instance < 0 )
    {
      v8 = 5415LL;
      goto LABEL_9;
    }
    if ( v13 == 2 )
      return 3;
  }
  return v4;
}
