/*
 * XREFs of ??$?0V_lambda_952d8a377d4a770aaed54eb45df67559_@@@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_952d8a377d4a770aaed54eb45df67559_@@@Z
 * Callers:
 *     ??$?0VWallpaper2@@P80@EAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@34@@Z@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@$$QEAU?$weak_ref@VWallpaper2@@@3@P8Wallpaper2@@EAAXAEBUIInspectable@123@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@23@@Z@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x28uLL);
  if ( v4 )
  {
    v5 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    v4[1] = v5;
    *((_OWORD *)v4 + 1) = *(_OWORD *)(a2 + 8);
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v4 + 8) = 1;
    *v4 = &winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>,_lambda_952d8a377d4a770aaed54eb45df67559_>::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  if ( *(_QWORD *)a2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)a2);
  }
  return a1;
}
