/*
 * XREFs of ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800C2640
 * Callers:
 *     _lambda_866d8afef02056c2979aa989b61011f9_::operator() @ 0x18014F608 (_lambda_866d8afef02056c2979aa989b61011f9_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BE11C (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BE38C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800BEDB4 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0264 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800C250C (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     ?get_weak@?$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x1800C292C (-get_weak@-$implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA-AU-$wea.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ??$?0VWallpaper2@@P80@EAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@34@@Z@?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@$$QEAU?$weak_ref@VWallpaper2@@@3@P8Wallpaper2@@EAAXAEBUIInspectable@123@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@23@@Z@Z @ 0x18014DDA8 (--$-0VWallpaper2@@P80@EAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedE.c)
 *     ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x18014FCFC (-DeviceRemoved@-$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Inte.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Wallpaper2::FinishInitialize(Wallpaper2 *this)
{
  __int64 *weak; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  winrt::Windows::UI::Composition::Compositor *v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // [rsp+28h] [rbp-49h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-41h] BYREF
  __int128 v20; // [rsp+38h] [rbp-39h]
  __int64 v21; // [rsp+48h] [rbp-29h] BYREF
  __int128 v22; // [rsp+50h] [rbp-21h]
  __int64 v23; // [rsp+60h] [rbp-11h] BYREF
  __int128 v24; // [rsp+68h] [rbp-9h]
  __int64 v25; // [rsp+78h] [rbp+7h] BYREF
  __int64 v26; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v27[8]; // [rsp+88h] [rbp+17h] BYREF
  _BYTE v28[8]; // [rsp+90h] [rbp+1Fh] BYREF
  __int128 v29; // [rsp+98h] [rbp+27h]
  _BYTE v30[16]; // [rsp+A8h] [rbp+37h] BYREF
  __int128 v31; // [rsp+B8h] [rbp+47h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    1u,
    3u);
  weak = (__int64 *)winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(this, v27);
  *(_QWORD *)&v20 = Wallpaper2::OnCompositionCapabilitiesChanged;
  DWORD2(v20) = 0;
  v3 = *weak;
  *weak = 0LL;
  v21 = v3;
  v22 = v20;
  v4 = operator new(0x28uLL);
  v5 = (__int64)v4;
  v19 = v4;
  if ( v4 )
  {
    v6 = v21;
    v21 = 0LL;
    v4[1] = v6;
    *((_OWORD *)v4 + 1) = v22;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v4 + 8) = 1;
    *v4 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>,_lambda_dcb18082e3d4eaa744216d5a457ce05a_>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  v26 = v5;
  if ( v21 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
  v25 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 11) + 64LL))(
         *((_QWORD *)this + 11),
         v5,
         &v25);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7);
  if ( v5 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v26);
  winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)v27);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                          v8) )
  {
    v9 = *((_QWORD *)this + 9);
    v10 = winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(this, v28);
    *(_QWORD *)&v20 = Wallpaper2::OnDeviceRemoved;
    DWORD2(v20) = 0;
    v31 = v20;
    winrt::Windows::Foundation::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>::EventHandler<winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs>(
      &v18,
      v10,
      &v31);
    winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
      v9 + 32,
      v30,
      &v18);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v18);
    v11 = (winrt::Windows::UI::Composition::Compositor *)v28;
  }
  else
  {
    v12 = (__int64 *)winrt::implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak(this, &v19);
    *(_QWORD *)&v29 = Wallpaper2::OnDirect3DDeviceLost;
    DWORD2(v29) = 0;
    v13 = *v12;
    *v12 = 0LL;
    v23 = v13;
    v24 = v29;
    *(_QWORD *)&v20 = &v23;
    v14 = operator new(0x28uLL);
    v15 = (__int64)v14;
    *(_QWORD *)&v20 = v14;
    if ( v14 )
    {
      v16 = v23;
      v23 = 0LL;
      v14[1] = v16;
      *((_OWORD *)v14 + 1) = v24;
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      *v14 = &winrt::impl::variadic_delegate<_lambda_f56b0d58419c4a1421ecd6dfaa18689b_,void,DeviceLostHelper const *>::`vftable';
      *((_DWORD *)v14 + 8) = 1;
    }
    else
    {
      v15 = 0LL;
    }
    v18 = v15;
    if ( v23 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
    winrt::Windows::Foundation::IUnknown::operator=(
      (Wallpaper2 *)((char *)this + 24),
      (winrt::Windows::Foundation::IUnknown *)&v18);
    if ( v15 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v18);
    v11 = (winrt::Windows::UI::Composition::Compositor *)&v19;
  }
  winrt::Windows::UI::Composition::Compositor::~Compositor(v11);
  if ( Wallpaper2::IsSupported(this) )
    Wallpaper2::CreateDevice(this, v17);
}
