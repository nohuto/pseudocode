/*
 * XREFs of ??$call@P6A?AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilitiesStatics@2345@@Z@?$factory_cache_entry@UCompositionCapabilities@Composition@UI@Windows@winrt@@UICompositionCapabilitiesStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCompositionCapabilities@Composition@UI@Windows@2@AEBUICompositionCapabilitiesStatics@4562@@Z@Z
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??$get_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@winrt@@YA?AUICompositionCapabilitiesStatics@Composition@UI@Windows@0@AEBUhstring@param@0@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::call<winrt::Windows::UI::Composition::CompositionCapabilities (*)(winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6[3]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[4]; // [rsp+38h] [rbp-38h] BYREF
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h] BYREF

  v6[0] = a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v7,
    L"Windows.UI.Composition.CompositionCapabilities",
    46);
  winrt::get_activation_factory<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>(&v8, v7);
  if ( v8 && (v9 = 0LL, (**v8)(v8, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v6[0] = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v6);
    v6[2] = (__int64)&qword_180828818;
    _InterlockedIncrement64(&qword_180828818);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>);
    _InterlockedDecrement64(&qword_180828818);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v8);
  }
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v8);
  }
  return a2;
}
