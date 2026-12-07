/*
 * XREFs of ?FinishInitialize@Wallpaper2@@AEAAXXZ
 * Callers:
 *     _lambda_866d8afef02056c2979aa989b61011f9_::operator()
 * Callees:
 *     ??$?0VWallpaper2@@P80@EAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@34@@Z@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@$$QEAU?$weak_ref@VWallpaper2@@@3@P8Wallpaper2@@EAAXAEBUIInspectable@123@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@23@@Z@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z
 *     ?get_weak@?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@VWallpaper2@@@2@XZ
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
void __fastcall Wallpaper2::FinishInitialize(Wallpaper2 *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 *weak; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  signed int v10; // eax
  __int64 v11; // rbx
  __int64 *v12; // rax
  winrt::Windows::UI::Composition::Compositor *v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // [rsp+28h] [rbp-49h] BYREF
  _QWORD *v20; // [rsp+30h] [rbp-41h] BYREF
  __int128 v21; // [rsp+38h] [rbp-39h]
  __int64 v22; // [rsp+48h] [rbp-29h] BYREF
  __int128 v23; // [rsp+50h] [rbp-21h]
  __int64 v24; // [rsp+60h] [rbp-11h] BYREF
  __int128 v25; // [rsp+68h] [rbp-9h]
  __int64 v26; // [rsp+78h] [rbp+7h] BYREF
  __int64 v27; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+88h] [rbp+17h] BYREF
  __int64 v29; // [rsp+90h] [rbp+1Fh] BYREF
  __int128 v30; // [rsp+98h] [rbp+27h]
  __int64 v31; // [rsp+A8h] [rbp+37h] BYREF
  __int128 v32; // [rsp+B8h] [rbp+47h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  weak = winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(
           (volatile signed __int64 *)this,
           &v28);
  *(_QWORD *)&v21 = Wallpaper2::OnCompositionCapabilitiesChanged;
  DWORD2(v21) = 0;
  v6 = *weak;
  *weak = 0LL;
  v22 = v6;
  v23 = v21;
  v7 = operator new(0x28uLL);
  v8 = (__int64)v7;
  v20 = v7;
  if ( v7 )
  {
    v9 = v22;
    v22 = 0LL;
    v7[1] = v9;
    *((_OWORD *)v7 + 1) = v23;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v7 + 8) = 1;
    *v7 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>,_lambda_dcb18082e3d4eaa744216d5a457ce05a_>::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  v27 = v8;
  if ( v22 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v22);
  }
  v26 = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 11) + 64LL))(
          *((_QWORD *)this + 11),
          v8,
          &v26);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10);
  }
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v27);
  }
  winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)&v28);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    v11 = *((_QWORD *)this + 9);
    v12 = winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(
            (volatile signed __int64 *)this,
            &v29);
    *(_QWORD *)&v21 = Wallpaper2::OnDeviceRemoved;
    DWORD2(v21) = 0;
    v32 = v21;
    winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
      &v19,
      v12,
      &v32);
    winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
      (_QWORD *)(v11 + 32),
      &v31,
      &v19);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v19);
    v13 = (winrt::Windows::UI::Composition::Compositor *)&v29;
  }
  else
  {
    v14 = winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(
            (volatile signed __int64 *)this,
            &v20);
    *(_QWORD *)&v30 = Wallpaper2::OnDirect3DDeviceLost;
    DWORD2(v30) = 0;
    v15 = *v14;
    *v14 = 0LL;
    v24 = v15;
    v25 = v30;
    *(_QWORD *)&v21 = &v24;
    v16 = operator new(0x28uLL);
    v17 = (__int64)v16;
    *(_QWORD *)&v21 = v16;
    if ( v16 )
    {
      v18 = v24;
      v24 = 0LL;
      v16[1] = v18;
      *((_OWORD *)v16 + 1) = v25;
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      *v16 = &winrt::impl::variadic_delegate<_lambda_f56b0d58419c4a1421ecd6dfaa18689b_,void,DeviceLostHelper const *>::`vftable';
      *((_DWORD *)v16 + 8) = 1;
    }
    else
    {
      v17 = 0LL;
    }
    v19 = v17;
    if ( v24 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (Wallpaper2 *)((char *)this + 24),
      (winrt::Windows::Foundation::IUnknown *)&v19);
    if ( v17 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v19);
    }
    v13 = (winrt::Windows::UI::Composition::Compositor *)&v20;
  }
  winrt::Windows::UI::Composition::Compositor::~Compositor(v13);
  if ( Wallpaper2::IsSupported(this) )
  {
    Wallpaper2::CreateDevice(this);
  }
}
