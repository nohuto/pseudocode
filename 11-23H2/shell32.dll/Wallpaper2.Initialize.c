/*
 * XREFs of ?Initialize@Wallpaper2@@AEAAXXZ
 * Callers:
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z
 * Callees:
 *     ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ
 *     ??$call@P6A?AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilitiesStatics@2345@@Z@?$factory_cache_entry@UCompositionCapabilities@Composition@UI@Windows@winrt@@UICompositionCapabilitiesStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositionCapabilities@Composition@UI@Windows@2@AEBUICompositionCapabilitiesStatics@4562@@Z@Z
 *     ??$call@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositor@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??0bad_alloc@std@@QEAA@XZ
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??4SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAAAEAU012345@$$QEAU012345@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ
 *     ?make_weak_ref@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_
 *     _lambda_866d8afef02056c2979aa989b61011f9_::_lambda_866d8afef02056c2979aa989b61011f9_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_866d8afef02056c2979aa989b61011f9___
 */

// Hidden C++ exception states: #wind=5
void __fastcall Wallpaper2::Initialize(Wallpaper2 *this)
{
  int v2; // ebx
  wil::details::in1diag3 *v3; // rcx
  _QWORD *v4; // rax
  bool v5; // si
  HRESULT v6; // eax
  __int64 *v7; // rax
  signed int v8; // eax
  int v9; // ebx
  int v10; // ebx
  void (__fastcall *weak_ref)(__int64, __int64 *); // rax
  signed int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // rdx
  int v15; // ebx
  unsigned int v16; // [rsp+28h] [rbp-39h]
  int v17; // [rsp+28h] [rbp-39h]
  int v18; // [rsp+28h] [rbp-39h]
  __int64 v19; // [rsp+30h] [rbp-31h] BYREF
  __int64 (__fastcall *v20)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *); // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  __int64 v22; // [rsp+48h] [rbp-19h] BYREF
  __int64 v23; // [rsp+50h] [rbp-11h] BYREF
  int v24; // [rsp+58h] [rbp-9h]
  __int64 (__fastcall *v25)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+60h] [rbp-1h] BYREF
  struct IUnknown v26[2]; // [rsp+68h] [rbp+7h] BYREF
  DispatcherQueueOptions options; // [rsp+78h] [rbp+17h] BYREF
  __int64 *v28; // [rsp+98h] [rbp+37h]
  __int64 *v29; // [rsp+A0h] [rbp+3Fh]
  __int64 v30; // [rsp+A8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = 0;
  v16 = 0;
  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    v19 = 0LL;
    v4 = winrt::Windows::System::DispatcherQueue::GetForCurrentThread(&v20);
    v2 = 3;
    v16 = 3;
    if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, const IID *, __int64 *))v4, &v19) )
    {
      v5 = 1;
    }
  }
  if ( (v2 & 2) != 0 )
  {
    v2 &= ~2u;
    v16 = v2;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v20);
  }
  if ( (v2 & 1) != 0 )
  {
    v16 = v2 & 0xFFFFFFFE;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v19);
  }
  if ( !v5 )
  {
    v24 = 0;
    v23 = 0x20000000CLL;
    if ( *((_QWORD *)this + 8) )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 8);
    }
    *(_QWORD *)&options.dwSize = v23;
    options.apartmentType = DQTAT_COM_NONE;
    v6 = CreateDispatcherQueueController(&options, (void **)this + 8);
    v3 = retaddr;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        861LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v6,
        v16);
    }
  }
  v28 = &qword_1808287F8;
  _InterlockedIncrement64(&qword_1808287F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>,
      &v21);
    v17 = v16 | 0xC;
    _InterlockedDecrement64(&qword_1808287F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1808287F8);
    v25 = _lambda_93de59c7ba7574afa65973f54421ad03_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Compositor (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)v3,
      (__int64)&v21,
      (void (__fastcall **)(__int64, __int64 *))&v25);
    v17 = v16 | 4;
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(*((_QWORD *)this + 9) + 24LL), &v21);
  if ( v21 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    v7 = (__int64 *)winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice(v26);
    winrt::Windows::UI::Composition::Internal::SharedD3DDevice::operator=((__int64 *)(*((_QWORD *)this + 9) + 32LL), v7);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)v26);
  }
  v29 = &qword_180828818;
  _InterlockedIncrement64(&qword_180828818);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics> )
  {
    v30 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>,
           &v30);
    if ( v8 < 0 )
    {
      winrt::throw_hresult(v8);
    }
    v22 = v30;
    _InterlockedDecrement64(&qword_180828818);
    v9 = v17 | 0xE0;
  }
  else
  {
    _InterlockedDecrement64(&qword_180828818);
    v20 = _lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::call<winrt::Windows::UI::Composition::CompositionCapabilities (*)(winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics const &)>(
      0LL,
      (__int64)&v22,
      (void (__fastcall **)(__int64, __int64 *))&v20);
    v9 = v17 | 0x20;
  }
  v10 = v9 | 0x10;
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 11, &v22);
  if ( v22 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v22);
  }
  weak_ref = (void (__fastcall *)(__int64, __int64 *))winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::make_weak_ref((volatile signed __int64 *)this);
  if ( !weak_ref )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&options);
    throw (std::bad_alloc *)&options;
  }
  v20 = (__int64 (__fastcall *)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *))weak_ref;
  v19 = 0LL;
  v18 = v10 | 0x200;
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)weak_ref + 24LL))(weak_ref, &v19);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v20);
  v13 = lambda_866d8afef02056c2979aa989b61011f9_::_lambda_866d8afef02056c2979aa989b61011f9_(&v23, &v19);
  v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_866d8afef02056c2979aa989b61011f9___(
          *((_QWORD *)this + 9),
          v14,
          **((_DWORD **)this + 9),
          v13);
  lambda_866d8afef02056c2979aa989b61011f9_::__lambda_866d8afef02056c2979aa989b61011f9_(&v23);
  if ( v19 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v19);
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      888LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v15,
      v18);
  }
}
