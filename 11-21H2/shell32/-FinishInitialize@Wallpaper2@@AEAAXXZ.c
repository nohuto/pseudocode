/*
 * XREFs of ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800526B0
 * Callers:
 *     _lambda_08fa7620e4077261dd1b833e378883cb_::operator() @ 0x1801333C8 (_lambda_08fa7620e4077261dd1b833e378883cb_--operator().c)
 * Callees:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x180052088 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800527CC (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x180052848 (--$get_weak@VWallpaper2@@@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E9F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XTests@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800E9E94 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Wallpaper2::FinishInitialize(Wallpaper2 *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-39h] BYREF
  __int64 v15; // [rsp+28h] [rbp-31h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-21h] BYREF
  __int128 v18; // [rsp+40h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  __int128 v20; // [rsp+58h] [rbp-1h]
  __int64 v21; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v22; // [rsp+70h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+27h] BYREF
  __int128 v24; // [rsp+88h] [rbp+2Fh]

  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XTests>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_XTests>::GetImpl'::`2'::impl,
    a2,
    a3);
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(this, &v14);
  *(_QWORD *)&v18 = Wallpaper2::OnCompositionCapabilitiesChanged;
  DWORD2(v18) = 0;
  v4 = v14;
  v14 = 0LL;
  v19 = v4;
  v20 = v18;
  v16 = &v19;
  v5 = (__int64 *)operator new(0x28uLL);
  v6 = v5;
  v16 = v5;
  if ( v5 )
  {
    v8 = v19;
    v19 = 0LL;
    v5[1] = v8;
    *((_OWORD *)v5 + 1) = v20;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v5 + 8) = 1;
    *v5 = (__int64)&winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>,_lambda_dcb18082e3d4eaa744216d5a457ce05a_>::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  v16 = v6;
  if ( v19 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v19);
  v23 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(**((_QWORD **)this + 11) + 64LL))(
         *((_QWORD *)this + 11),
         v6,
         &v23);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7);
  if ( v6 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v16);
  if ( v14 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v14);
  v9 = (_QWORD *)((char *)this + 24);
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(this, &v15);
  *(_QWORD *)&v24 = Wallpaper2::OnDirect3DDeviceLost;
  DWORD2(v24) = 0;
  v10 = v15;
  v15 = 0LL;
  v21 = v10;
  v22 = v24;
  *(_QWORD *)&v18 = &v21;
  v11 = operator new(0x28uLL);
  v12 = v11;
  *(_QWORD *)&v18 = v11;
  if ( v11 )
  {
    v13 = v21;
    v21 = 0LL;
    v11[1] = v13;
    *((_OWORD *)v11 + 1) = v22;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *v11 = &winrt::impl::variadic_delegate<_lambda_f56b0d58419c4a1421ecd6dfaa18689b_,void,DeviceLostHelper const *>::`vftable';
    *((_DWORD *)v11 + 8) = 1;
  }
  else
  {
    v12 = 0LL;
  }
  v17 = v12;
  if ( v21 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v21);
  if ( v9 != &v17 )
  {
    if ( *v9 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((char *)this + 24);
    *v9 = v12;
    winrt::Windows::Foundation::IUnknown::add_ref((Wallpaper2 *)((char *)this + 24));
  }
  if ( v12 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v17);
  if ( v15 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v15);
  if ( Wallpaper2::IsSupported(this) )
    Wallpaper2::CreateDevice(this);
}
