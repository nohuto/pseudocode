/*
 * XREFs of ?_CaptureWindow@CWallpaperWindow@@IEAAJPEAUIAnimatedWallpaper@@@Z @ 0x18015E5A8
 * Callers:
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18006C7B0 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x18001F86C (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801DA98E (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1-close@23@SAX0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWallpaperWindow::_CaptureWindow(CWallpaperWindow *this, struct IAnimatedWallpaper *a2)
{
  HWND v4; // rbx
  HDC DC; // rbp
  signed int Error; // edi
  unsigned int SystemMetrics; // r15d
  __int64 cy; // r12
  void *v9; // r14
  HDC hdcSrc; // rbx
  void *v11; // r14
  __int128 h; // [rsp+50h] [rbp-68h] BYREF
  __int128 v14; // [rsp+60h] [rbp-58h]
  __int128 v15; // [rsp+70h] [rbp-48h] BYREF

  v4 = (HWND)*((_QWORD *)this + 1);
  DC = GetDC(v4);
  *(_QWORD *)&v14 = DC;
  *((_QWORD *)&v14 + 1) = v4;
  v15 = v14;
  if ( !DC )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_20;
  }
  SystemMetrics = GetSystemMetrics(78);
  cy = (unsigned int)GetSystemMetrics(79);
  v9 = (void *)(*(__int64 (__fastcall **)(struct IAnimatedWallpaper *, _QWORD, __int64))(*(_QWORD *)a2 + 56LL))(
                 a2,
                 SystemMetrics,
                 cy);
  if ( !v9 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, HDC))(**((_QWORD **)this + 5) + 24LL))(
      *((_QWORD *)this + 5),
      *((_QWORD *)this + 1),
      DC);
    Error = 0;
LABEL_18:
    if ( !*((_DWORD *)this + 12) )
      *((_DWORD *)this + 12) = 2;
    goto LABEL_20;
  }
  hdcSrc = CreateCompatibleDC(DC);
  *(_QWORD *)&v14 = hdcSrc;
  if ( hdcSrc || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    wil::SelectObject(&h, hdcSrc, v9);
    v11 = (void *)h;
    if ( (_QWORD)h || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( BitBlt(DC, 0, 0, SystemMetrics, cy, hdcSrc, 0, 0, 0xCC0020u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    if ( v11 )
      SelectObject(*((HDC *)&h + 1), v11);
  }
  if ( hdcSrc )
    DeleteDC(hdcSrc);
  if ( Error >= 0 )
    goto LABEL_18;
LABEL_20:
  __1__unique_storage_U__resource_policy_PEAUHDC____P6AXUwindow_dc_wil____E_1_close_23_SAX0_ZU__integral_constant__K_0A__wistd__U23_PEAU1__0A___T_details_wil___details_wil__IEAA_XZ(&v15);
  return (unsigned int)Error;
}
