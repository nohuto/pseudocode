/*
 * XREFs of ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1801DA2C8
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x1801D7680 (-IsOccluded@CDesktopBrowser@@UEAAHXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18001EE1C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x18007F630 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
        v8 = 6708LL;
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
        (void *)0x1A37,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v9);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v6 + 24LL))(*v6, a2, &v13);
    if ( Instance < 0 )
    {
      v8 = 6728LL;
      goto LABEL_9;
    }
    if ( v13 == 2 )
      return 3;
  }
  return v4;
}
