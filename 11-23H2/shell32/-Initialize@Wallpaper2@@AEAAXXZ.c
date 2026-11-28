/*
 * XREFs of ?Initialize@Wallpaper2@@AEAAXXZ @ 0x1800BFF00
 * Callers:
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800BEF38 (-Create@Wallpaper2@@SA-AU-$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$call@P6A?AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilitiesStatics@2345@@Z@?$factory_cache_entry@UCompositionCapabilities@Composition@UI@Windows@winrt@@UICompositionCapabilitiesStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositionCapabilities@Composition@UI@Windows@2@AEBUICompositionCapabilitiesStatics@4562@@Z@Z @ 0x1800BF188 (--$call@P6A-AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilities.c)
 *     ??$call@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositor@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x1800BF3E0 (--$call@P6A-AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@-.c)
 *     ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ @ 0x1800C0950 (--$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Win.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1044 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?make_weak_ref@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x1800C2AA4 (-make_weak_ref@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     _lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_ @ 0x18014BC04 (_lambda_866d8afef02056c2979aa989b61011f9_--__lambda_866d8afef02056c2979aa989b61011f9_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_866d8afef02056c2979aa989b61011f9___ @ 0x18014E564 (Windows--Internal--ComTaskPool--QueueTask__lambda_866d8afef02056c2979aa989b61011f9___.c)
 *     _lambda_866d8afef02056c2979aa989b61011f9_::_lambda_866d8afef02056c2979aa989b61011f9_ @ 0x18014EE50 (_lambda_866d8afef02056c2979aa989b61011f9_--_lambda_866d8afef02056c2979aa989b61011f9_.c)
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18014EFAC (--0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??4SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAAAEAU012345@$$QEAU012345@@Z @ 0x18014F184 (--4SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAAAEAU012345@$$QEAU012345@@Z.c)
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x1801502D8 (-GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x18024DD70 (--0bad_alloc@std@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1805CAFD4 (--9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Wallpaper2::Initialize(Wallpaper2 *this, __int64 a2)
{
  int v3; // ebx
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rax
  bool v6; // si
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  int v11; // ebx
  int v12; // ebx
  void (__fastcall *weak_ref)(__int64, __int64 *); // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // ebx
  unsigned int v18; // [rsp+28h] [rbp-39h]
  int v19; // [rsp+28h] [rbp-39h]
  int v20; // [rsp+28h] [rbp-39h]
  __int64 v21; // [rsp+30h] [rbp-31h] BYREF
  const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *(__fastcall *v22)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *, __int64); // [rsp+38h] [rbp-29h] BYREF
  __int64 v23; // [rsp+40h] [rbp-21h] BYREF
  __int64 v24; // [rsp+48h] [rbp-19h] BYREF
  __int64 v25; // [rsp+50h] [rbp-11h] BYREF
  int v26; // [rsp+58h] [rbp-9h]
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v27)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+60h] [rbp-1h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp+7h] BYREF
  DispatcherQueueOptions options; // [rsp+78h] [rbp+17h] BYREF
  __int64 *v30; // [rsp+98h] [rbp+37h]
  __int64 *v31; // [rsp+A0h] [rbp+3Fh]
  __int64 v32; // [rsp+A8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v3 = 0;
  v18 = 0;
  v6 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                          a2) )
  {
    v21 = 0LL;
    v5 = winrt::Windows::System::DispatcherQueue::GetForCurrentThread();
    v3 = 3;
    v18 = 3;
    if ( (unsigned __int8)winrt::Windows::Foundation::operator!=(v5, &v21) )
      v6 = 1;
  }
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    v18 = v3;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
  }
  if ( (v3 & 1) != 0 )
  {
    v18 = v3 & 0xFFFFFFFE;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v21);
  }
  if ( !v6 )
  {
    v26 = 0;
    v25 = 0x20000000CLL;
    if ( *((_QWORD *)this + 8) )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 8);
    *(_QWORD *)&options.dwSize = v25;
    options.apartmentType = DQTAT_COM_NONE;
    v7 = CreateDispatcherQueueController(&options, (void **)this + 8);
    v4 = retaddr;
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x35D,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v7,
        v18);
  }
  v30 = &qword_1808287F8;
  _InterlockedIncrement64(&qword_1808287F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>,
      &v23);
    v19 = v18 | 0xC;
    _InterlockedDecrement64(&qword_1808287F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1808287F8);
    v27 = _lambda_93de59c7ba7574afa65973f54421ad03_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Compositor (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)v4,
      (__int64)&v23,
      (void (__fastcall **)(__int64, __int64 *))&v27);
    v19 = v18 | 4;
  }
  winrt::Windows::Foundation::IUnknown::operator=(*((_QWORD *)this + 9) + 24LL, &v23);
  if ( v23 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v23);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                          v8) )
  {
    v9 = winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice((winrt::Windows::UI::Composition::Internal::SharedD3DDevice *)v28);
    winrt::Windows::UI::Composition::Internal::SharedD3DDevice::operator=(*((_QWORD *)this + 9) + 32LL, v9);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v28);
  }
  v31 = &qword_180828818;
  _InterlockedIncrement64(&qword_180828818);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics> )
  {
    v32 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>
                                                        + 48LL))(
            winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>,
            &v32);
    if ( v10 < 0 )
      winrt::throw_hresult((unsigned int)v10);
    v24 = v32;
    _InterlockedDecrement64(&qword_180828818);
    v11 = v19 | 0xE0;
  }
  else
  {
    _InterlockedDecrement64(&qword_180828818);
    v22 = _lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::call<winrt::Windows::UI::Composition::CompositionCapabilities (*)(winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics const &)>(
      0LL,
      (__int64)&v24,
      (void (__fastcall **)(__int64, __int64 *))&v22);
    v11 = v19 | 0x20;
  }
  v12 = v11 | 0x10;
  winrt::Windows::Foundation::IUnknown::operator=((char *)this + 88, &v24);
  if ( v24 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  weak_ref = (void (__fastcall *)(__int64, __int64 *))winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::make_weak_ref(this);
  if ( !weak_ref )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&options);
    throw (std::bad_alloc *)&options;
  }
  v22 = (const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *(__fastcall *)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *, __int64))weak_ref;
  v21 = 0LL;
  v20 = v12 | 0x200;
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)weak_ref + 24LL))(weak_ref, &v21);
  if ( v14 < 0 )
    winrt::throw_hresult((unsigned int)v14);
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v22);
  v15 = lambda_866d8afef02056c2979aa989b61011f9_::_lambda_866d8afef02056c2979aa989b61011f9_(&v25, &v21);
  v17 = Windows::Internal::ComTaskPool::QueueTask__lambda_866d8afef02056c2979aa989b61011f9___(
          *((_QWORD *)this + 9),
          v16,
          **((unsigned int **)this + 9),
          v15);
  lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_(&v25);
  if ( v21 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x378,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v17,
      v20);
}
