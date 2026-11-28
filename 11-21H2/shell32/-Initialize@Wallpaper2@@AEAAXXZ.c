/*
 * XREFs of ?Initialize@Wallpaper2@@AEAAXXZ @ 0x180051BE4
 * Callers:
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800513E4 (-Create@Wallpaper2@@SA-AU-$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x180052848 (--$get_weak@VWallpaper2@@@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$call@P6A?AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilitiesStatics@2345@@Z@?$factory_cache_entry@UCompositionCapabilities@Composition@UI@Windows@winrt@@UICompositionCapabilitiesStatics@2345@@impl@winrt@@QEAA?AUCompositionCapabilities@Composition@UI@Windows@2@$$QEAP6A?AU34562@AEBUICompositionCapabilitiesStatics@4562@@Z@Z @ 0x180052B10 (--$call@P6A-AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilities.c)
 *     ??$call@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCompositor@Composition@UI@Windows@2@$$QEAP6A?AU34562@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x180052C4C (--$call@P6A-AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@-.c)
 *     ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ @ 0x1800E7008 (--$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Win.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionCapabilities@Composition@UI@Windows@3@XZ @ 0x1800EAB08 (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08fa7620e4077261dd1b833e378883cb___ @ 0x180133040 (Windows--Internal--ComTaskPool--QueueTask__lambda_08fa7620e4077261dd1b833e378883cb___.c)
 *     _lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_ @ 0x180133234 (_lambda_2cadb98d77a304b57e5f073df1933b52_--__lambda_2cadb98d77a304b57e5f073df1933b52_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Wallpaper2::Initialize(Wallpaper2 *this)
{
  void **v2; // rbx
  HRESULT v3; // eax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  int v15; // [rsp+28h] [rbp-28h]
  __int64 *v16; // [rsp+30h] [rbp-20h]
  __int64 *v17; // [rsp+38h] [rbp-18h]
  DispatcherQueueOptions options; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v20; // [rsp+70h] [rbp+20h] BYREF
  __int64 v21; // [rsp+78h] [rbp+28h] BYREF
  __int64 v22; // [rsp+80h] [rbp+30h] BYREF
  void *v23; // [rsp+88h] [rbp+38h] BYREF

  v15 = 0;
  v14 = 0x20000000CLL;
  v2 = (void **)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((char *)this + 64);
  *(_QWORD *)&options.dwSize = v14;
  options.apartmentType = DQTAT_COM_NONE;
  v3 = CreateDispatcherQueueController(&options, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2F4,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v3,
      v14);
  v16 = &qword_1807590C8;
  _InterlockedIncrement64(&qword_1807590C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>,
      &v20);
    _InterlockedDecrement64(&qword_1807590C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807590C8);
    v23 = &_lambda_93de59c7ba7574afa65973f54421ad03_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Compositor (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      retaddr,
      &v20,
      &v23);
  }
  v5 = (__int64 *)(*((_QWORD *)this + 9) + 24LL);
  if ( v5 != &v20 )
  {
    if ( *v5 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(*((_QWORD *)this + 9) + 24LL);
    v6 = v20;
    v20 = 0LL;
    *v5 = v6;
  }
  if ( v20 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v20);
  v17 = &qword_1807590E8;
  _InterlockedIncrement64(&qword_1807590E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>,
      &v21);
    _InterlockedDecrement64(&qword_1807590E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807590E8);
    v14 = (__int64)&_lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::call<winrt::Windows::UI::Composition::CompositionCapabilities (*)(winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics const &)>(
      v4,
      &v21,
      &v14);
  }
  v7 = (_QWORD *)((char *)this + 88);
  if ( (__int64 *)((char *)this + 88) == &v21 )
  {
    v9 = v21;
  }
  else
  {
    if ( *v7 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((char *)this + 88);
    v8 = v21;
    v9 = 0LL;
    v21 = 0LL;
    *v7 = v8;
  }
  if ( v9 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v21);
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(this, &v22);
  v10 = v22;
  v22 = 0LL;
  v21 = v10;
  v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_08fa7620e4077261dd1b833e378883cb___(
          v12,
          v11,
          **((unsigned int **)this + 9),
          &v21);
  lambda_2cadb98d77a304b57e5f073df1933b52_::__lambda_2cadb98d77a304b57e5f073df1933b52_(&v21);
  if ( v22 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v22);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x30A,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v13,
      v14);
}
