/*
 * XREFs of ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ
 * Callers:
 *     ?get_weak@?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@VWallpaper2@@@2@XZ
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z
 * Callees:
 *     ?make_weak_ref@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(
        volatile signed __int64 *a1,
        _QWORD *a2)
{
  volatile signed __int32 *weak_ref; // rax
  signed int v4; // eax
  volatile signed __int32 *v6; // [rsp+28h] [rbp-30h] BYREF
  _QWORD pExceptionObject[5]; // [rsp+30h] [rbp-28h] BYREF

  pExceptionObject[3] = a2;
  weak_ref = winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::make_weak_ref(a1);
  if ( !weak_ref )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v6 = weak_ref;
  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD *))(*(_QWORD *)weak_ref + 24LL))(weak_ref, a2);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v6);
  return a2;
}
