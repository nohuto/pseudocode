/*
 * XREFs of ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::TryGetSnapId(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IUnknown *a3)
{
  struct IApplicationView *v5; // rdx
  IUnknownVtbl *lpVtbl; // rax
  const unsigned __int16 (*v8)[14]; // rdx
  HSTRING *v9; // rax
  __int64 v10; // r8
  unsigned int v11; // ebx
  HWND WindowForView; // rax
  HWND v13; // rbx
  unsigned int PropW; // edi
  _BYTE v15[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF

  v15[0] = 0;
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 45) + 64LL))(*((_QWORD *)this + 45), v15) < 0
    || !v15[0] )
  {
    return 0xFFFFFFFFLL;
  }
  if ( a3 )
  {
    lpVtbl = a3->lpVtbl;
    v18 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v18) >= 0 )
    {
      v16 = 0;
      v17 = v18;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      v9 = Windows::Internal::StringReference::StringReference(&string, v8);
      if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
                  *v9,
                  v10,
                  &v16) >= 0 )
      {
        v11 = v16;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
        wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(&v18);
        return v11;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
    }
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>(&v18);
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v5);
  v13 = WindowForView;
  if ( !WindowForView )
  {
    return 0xFFFFFFFFLL;
  }
  PropW = (unsigned int)GetPropW(WindowForView, L"SnapWindow.Id");
  if ( !PropW )
  {
    return 0xFFFFFFFFLL;
  }
  RemovePropW(v13, L"SnapWindow.Id");
  return PropW;
}
