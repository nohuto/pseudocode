/*
 * XREFs of std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_________&&)_::operator___lambda_32867779da8146fc13ad0d743ec93538__0_ @ 0x18015D4D4
 * Callers:
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1800FC388 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x1800FC5A0 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::function_long___cdecl_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const___std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_____________::operator___lambda_32867779da8146fc13ad0d743ec93538__0_(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 v4; // xmm1_8
  __int64 (__fastcall ***v5)(); // rdx
  __int64 (__fastcall **v7)(); // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+28h] [rbp-50h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  __int64 (__fastcall ***v10)(); // [rsp+58h] [rbp-20h]

  v2 = *a2;
  v4 = *((_QWORD *)a2 + 2);
  v7 = off_1803762C8;
  v9 = v4;
  v8 = v2;
  v10 = &v7;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)&v7,
    a1);
  if ( v10 )
  {
    v5 = &v7;
    LOBYTE(v5) = v10 != &v7;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v10)[4])(v10, v5);
  }
  return a1;
}
