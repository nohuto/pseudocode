/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x1800FC388
 * Callers:
 *     _lambda_68ee495e6568753e86653cd4e610faf9_::operator() @ 0x18022639C (_lambda_68ee495e6568753e86653cd4e610faf9_--operator().c)
 *     _lambda_7be69de3fb47be40add1d57dd0061050_::operator() @ 0x180226524 (_lambda_7be69de3fb47be40add1d57dd0061050_--operator().c)
 *     _lambda_9e9c8468d8d7ca11a7623f007450d398_::operator() @ 0x1802265F4 (_lambda_9e9c8468d8d7ca11a7623f007450d398_--operator().c)
 *     _lambda_a69773357f4fd52b3055e90904290a6f_::operator() @ 0x180226C8C (_lambda_a69773357f4fd52b3055e90904290a6f_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800030A4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180042FC4 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x1800FC5A0 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_________&&)_::operator___lambda_32867779da8146fc13ad0d743ec93538__0_ @ 0x18015D4D4 (std--function_long___cdecl(std--shared_ptr_Microsoft--Diagnostics--IScenarioDef_const___const_-_.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  char v10; // di
  __int64 last_of; // rax
  __int64 (__fastcall ***v12)(); // rdx
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // edi
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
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
  v23 = *(_OWORD *)&off_180374B50;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v23) )
  {
    v10 = 0;
    last_of = std::wstring_view::find_last_of((_QWORD *)a4, L"\\", 0xFFFFFFFFFFFFFFFFuLL);
    *a3 = *(_OWORD *)std::wstring_view::substr((__int64 *)a4, &v25, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = a6;
  }
  *(_QWORD *)&v23 = a1;
  *((_QWORD *)&v23 + 1) = a5;
  v28 = off_180374B60;
  v29 = v23;
  v30 = &v28;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    &v28,
    v33);
  if ( v30 )
  {
    v12 = &v28;
    LOBYTE(v12) = v30 != &v28;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v30)[4])(v30, v12);
  }
  *(_QWORD *)&v25 = a1;
  *((_QWORD *)&v25 + 1) = a5;
  v26 = v10;
  std::function_long___cdecl_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const___std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_____________::operator___lambda_32867779da8146fc13ad0d743ec93538__0_(
    v35,
    &v25);
  v13 = *(__int64 **)(a1 + 632);
  v14 = *v13;
  v23 = *(_OWORD *)a4;
  v27 = *a3;
  v25 = *a2;
  v22 = v10;
  v16 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int128 *, _BYTE *, char))(v14 + 8))(
          v13,
          &v25,
          &v27,
          &v23,
          v31,
          v22);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 268435976LL) )
  {
    v24[0] = v16;
    *(_QWORD *)&v23 = *(_QWORD *)a4;
    WORD4(v23) = 2 * *(_WORD *)(a4 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v23,
      (int)&unk_1803EF23E,
      v17,
      v18,
      (__int64 *)&v23,
      (__int64)v24);
  }
  std::_Func_class<void,>::_Tidy((__int64)v35, v15);
  std::_Func_class<void,>::_Tidy((__int64)v33, v19);
  std::_Func_class<void,>::_Tidy((__int64)v31, v20);
  return v16;
}
