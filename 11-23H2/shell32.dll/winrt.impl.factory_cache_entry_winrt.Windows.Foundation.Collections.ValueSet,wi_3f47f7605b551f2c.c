/*
 * XREFs of ??$call@P6A?AUValueSet@Collections@Foundation@Windows@winrt@@AEBUIActivationFactory@345@@Z@?$factory_cache_entry@UValueSet@Collections@Foundation@Windows@winrt@@UIActivationFactory@345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUValueSet@Collections@Foundation@Windows@2@AEBUIActivationFactory@562@@Z@Z
 * Callers:
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Collections::ValueSet,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Foundation::Collections::ValueSet (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v5; // rsi
  __int64 v7[2]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9[4]; // [rsp+48h] [rbp-38h] BYREF
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v8[0] = L"Windows.Foundation.Collections.ValueSet";
  v8[1] = 39LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v8);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v10, v9);
  v5 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v10, v7);
  if ( v7[0] )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
  }
  if ( v5 )
  {
    v8[2] = &qword_180826CA8;
    _InterlockedIncrement64(&qword_180826CA8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Collections::ValueSet,winrt::Windows::Foundation::IActivationFactory>,
            (signed __int64)v10,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180826CB0);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Collections::ValueSet,winrt::Windows::Foundation::IActivationFactory>);
    _InterlockedDecrement64(&qword_180826CA8);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v10);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v10);
  return a2;
}
