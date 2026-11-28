/*
 * XREFs of std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___ @ 0x18026EE30
 * Callers:
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026FC1C (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$?0$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K$0A@@?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@QEAA@AEBU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x18026E350 (--$-0$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@_K$0A@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 **__fastcall std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // r10
  __int64 *v6; // rsi
  bool v7; // di
  _BYTE v9[8]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v10[32]; // [rsp+28h] [rbp-80h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-60h]
  _BYTE v12[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp-30h]
  __int64 *v15; // [rsp+B8h] [rbp+10h] BYREF

  v15 = a2;
  *a1 = a2;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
      v6 = v15;
      if ( v15 == a3 )
        break;
      std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>(
        (__int64)v12,
        v5 + 32);
      std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>(
        (__int64)v9,
        (__int64)(v6 + 4));
      v7 = v11 < v14;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
      if ( v7 )
        *a1 = v6;
    }
  }
  return a1;
}
