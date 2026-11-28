/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180140620
 * Callers:
 *     _lambda_33d1be8c0edf0e658799945c4c444db0_::operator() @ 0x18021A0F4 (_lambda_33d1be8c0edf0e658799945c4c444db0_--operator().c)
 *     _lambda_40c73886d64a4ee2d05bca5079cf1f29_::operator() @ 0x18021A9F0 (_lambda_40c73886d64a4ee2d05bca5079cf1f29_--operator().c)
 *     _lambda_9ac058a9139eaec0a98082bff8341868_::operator() @ 0x18021AB40 (_lambda_9ac058a9139eaec0a98082bff8341868_--operator().c)
 *     _lambda_a07b46b88466438af4d3554bffda371c_::operator() @ 0x18021AEC4 (_lambda_a07b46b88466438af4d3554bffda371c_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004598 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18005CE34 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x180140848 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_________&&)_::operator___lambda_32867779da8146fc13ad0d743ec93538__0_ @ 0x1801408FC (std--function_long___cdecl(std--shared_ptr_Microsoft--Diagnostics--IScenarioDef_const___const_-_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 (__fastcall ***v11)(); // rdx
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 last_of; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // [rsp+28h] [rbp-D8h]
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v24[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall **v28)(); // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall ***v30)(); // [rsp+C8h] [rbp-38h]
  _BYTE v31[56]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+108h] [rbp+8h]
  _BYTE v33[56]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v34; // [rsp+148h] [rbp+48h]
  _BYTE v35[56]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v36; // [rsp+188h] [rbp+88h]

  v32 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v23 = *(_OWORD *)&off_180336378;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v23) )
  {
    a6 = 0;
    last_of = std::wstring_view::find_last_of((_QWORD *)a4, L"\\", 0xFFFFFFFFFFFFFFFFuLL);
    *a3 = *(_OWORD *)std::wstring_view::substr((__int64 *)a4, &v25, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  *(_QWORD *)&v23 = a1;
  *((_QWORD *)&v23 + 1) = a5;
  v28 = off_180336348;
  v29 = v23;
  v30 = &v28;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    &v28,
    v33);
  if ( v30 )
  {
    v11 = &v28;
    LOBYTE(v11) = v30 != &v28;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v30)[4])(v30, v11);
  }
  *(_QWORD *)&v25 = a1;
  *((_QWORD *)&v25 + 1) = a5;
  v26 = a6;
  std::function_long___cdecl_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const___std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_____________::operator___lambda_32867779da8146fc13ad0d743ec93538__0_(
    v35,
    &v25);
  v12 = *(__int64 **)(a1 + 632);
  v13 = *v12;
  v23 = *(_OWORD *)a4;
  v27 = *a3;
  v25 = *a2;
  v22 = a6;
  v15 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int128 *, _BYTE *, char))(v13 + 8))(
          v12,
          &v25,
          &v27,
          &v23,
          v31,
          v22);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 520LL) )
  {
    v24[0] = v15;
    *(_QWORD *)&v23 = *(_QWORD *)a4;
    WORD4(v23) = 2 * *(_WORD *)(a4 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v23,
      byte_1803A4E67,
      v20,
      v21,
      (__int64 *)&v23,
      (__int64)v24);
  }
  std::_Func_class<void,>::_Tidy((__int64)v35, v14);
  std::_Func_class<void,>::_Tidy((__int64)v33, v16);
  std::_Func_class<void,>::_Tidy((__int64)v31, v17);
  return v15;
}
