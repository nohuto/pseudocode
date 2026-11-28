/*
 * XREFs of ??$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@?$factory_cache_entry@UNamedPolicy@Policies@Management@Windows@winrt@@UINamedPolicyStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@Z @ 0x18060997C
 * Callers:
 *     _lambda_5ba9aecd51c2e75271bef5d2e5137c5b_::operator() @ 0x18015785C (_lambda_5ba9aecd51c2e75271bef5d2e5137c5b_--operator().c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$get_activation_factory@UINamedPolicyStatics@Policies@Management@Windows@winrt@@@winrt@@YA?AUINamedPolicyStatics@Policies@Management@Windows@0@AEBUhstring@param@0@@Z @ 0x180609E14 (--$get_activation_factory@UINamedPolicyStatics@Policies@Management@Windows@winrt@@@winrt@@YA-AUI.c)
 *     ?GetPolicyFromPath@?$consume_Windows_Management_Policies_INamedPolicyStatics@UINamedPolicyStatics@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18060C7B0 (-GetPolicyFromPath@-$consume_Windows_Management_Policies_INamedPolicyStatics@UINamedPolicyStatic.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>::call<_lambda_7153a6af23e55c6dd3df525319faf7bd_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v7[3]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h] BYREF

  v7[0] = a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v8,
    L"Windows.Management.Policies.NamedPolicy",
    39);
  winrt::get_activation_factory<winrt::Windows::Management::Policies::INamedPolicyStatics>(&v6, v8);
  if ( v6 && (v9 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9), (v7[0] = v9) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
    v7[2] = (__int64)&qword_18082C1C8;
    _InterlockedIncrement64(&qword_18082C1C8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18082C1D0);
    }
    winrt::impl::consume_Windows_Management_Policies_INamedPolicyStatics<winrt::Windows::Management::Policies::INamedPolicyStatics>::GetPolicyFromPath(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>,
      a2,
      *a3,
      a3[1]);
    _InterlockedDecrement64(&qword_18082C1C8);
  }
  else
  {
    winrt::impl::consume_Windows_Management_Policies_INamedPolicyStatics<winrt::Windows::Management::Policies::INamedPolicyStatics>::GetPolicyFromPath(
      &v6,
      a2,
      *a3,
      a3[1]);
  }
  if ( v6 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v6);
  return a2;
}
