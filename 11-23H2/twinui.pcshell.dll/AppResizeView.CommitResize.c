/*
 * XREFs of ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?OnKeyDown@AppResizeView@@UEAAJK@Z
 *     ?OnPointerUp@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cleanup@AppResizeView@@AEAAXXZ
 *     ?GetEvictedMeetingWindow@AppResizeView@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?Hide@AppResizeView@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 *     ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppResizeView::CommitResize(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  volatile int *v6; // rdx
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, struct IApplicationView **); // rdi
  AppResizeView *v14; // rcx
  HWND EvictedMeetingWindow; // rbx
  const char *v16; // r9
  int v17; // eax
  volatile int *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-50h] BYREF
  __int64 v22; // [rsp+28h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int128 v24; // [rsp+38h] [rbp-38h]
  char v25; // [rsp+48h] [rbp-28h]
  struct IApplicationView *v26[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( *((_BYTE *)this + 96) )
  {
    return 0LL;
  }
  *((_BYTE *)this + 96) = 1;
  v21 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, struct IApplicationView **))(**((_QWORD **)this + 8) + 32LL))(
                     *((_QWORD *)this + 8),
                     v26);
  v26[0] = this;
  v26[1] = (struct IApplicationView *)&v21;
  v24 = *(_OWORD *)v26;
  v25 = 1;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 104LL))(*((_QWORD *)this + 7));
  v22 = 0LL;
  v4 = AppResizeView::QueryResizeApps((__int64)this, v21, (__int64)a2, &v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &ppvOut);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 563LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_9;
    }
    v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v22);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 564LL;
      goto LABEL_8;
    }
    if ( IsSurfaceHubWithWin32VtcEnabled() )
    {
      v26[0] = 0LL;
      v12 = v22;
      v13 = *(void (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v22 + 112LL);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v26);
      v13(v12, v26);
      EvictedMeetingWindow = AppResizeView::GetEvictedMeetingWindow(
                               v14,
                               (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v26[0]);
      if ( EvictedMeetingWindow
        && !(*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 9) + 184LL))(
              *((_QWORD *)this + 9),
              v26[0]) )
      {
        v17 = PostMessageW(EvictedMeetingWindow, 0x112u, 0xF020uLL, 0LL)
            ? 0
            : wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x27D,
                (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
                v16);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            573LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
            (const char *)(unsigned int)v17);
        }
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v26);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
    v19 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    LOBYTE(v18) = 1;
    AppResizeView::Hide((AppResizeView *)((char *)this + 24), v18);
    AppResizeView::Cleanup(this, v20);
    TabletModeTelemetry::TMAppResize::Stop((__int64)this + 152, v21);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    560LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
    (const char *)(unsigned int)v4);
LABEL_9:
  v9 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  LOBYTE(v6) = 1;
  AppResizeView::Hide((AppResizeView *)((char *)this + 24), v6);
  AppResizeView::Cleanup(this, v10);
  TabletModeTelemetry::TMAppResize::Stop((__int64)this + 152, v21);
  return v5;
}
