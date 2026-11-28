/*
 * XREFs of ??$_Construct_from_iter@PEADPEAD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEADQEAD_K@Z @ 0x1802170B4
 * Callers:
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1802165DC (--$-0V-$_String_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@-$basic_string@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800C4E60 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ?assign@?$_WChar_traits@_W@std@@SAXAEA_WAEB_W@Z @ 0x18010BA38 (-assign@-$_WChar_traits@_W@std@@SAXAEA_WAEB_W@Z.c)
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x18011354C (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     ?max_size@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KXZ @ 0x18012736C (-max_size@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KXZ.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1801288C0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z @ 0x1801C697C (--$_Allocate_for_capacity@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@C.c)
 *     ??$_Construct_in_place@PEA_WAEBQEA_W@std@@YAXAEAPEA_WAEBQEA_W@Z @ 0x1801C69A8 (--$_Construct_in_place@PEA_WAEBQEA_W@std@@YAXAEAPEA_WAEBQEA_W@Z.c)
 */

void __fastcall std::wstring::_Construct_from_iter<char *,char *,unsigned __int64>(
        __int64 *a1,
        char *a2,
        char *a3,
        unsigned __int64 a4)
{
  const struct _GUID *v4; // rdx
  const unsigned __int64 *v5; // r8
  _BYTE v6[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-50h]
  unsigned __int16 v8; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v9; // [rsp+32h] [rbp-46h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v10; // [rsp+38h] [rbp-40h]
  _QWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]
  _QWORD *v13; // [rsp+58h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]
  __int64 v15; // [rsp+68h] [rbp-10h]

  v7 = a1;
  v12 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)a1);
  v11[1] = &std::defer_lock;
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal((__int64)v6);
  v7[2] = 0LL;
  v7[3] = 7LL;
  if ( a4 > std::wstring::max_size() )
    std::_Xlen_string();
  if ( a4 > 7 )
  {
    v11[0] = std::wstring::_Calculate_growth((__int64)a1, a4);
    v13 = std::wstring::_Allocate_for_capacity<0>(v12, v11);
    std::_Construct_in_place<wchar_t *,wchar_t * const &>(v7, (__int64 *)&v13);
    v7[3] = v11[0];
  }
  v10 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a1;
  while ( a2 != a3 )
  {
    v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v7);
    v8 = *a2;
    std::_WChar_traits<wchar_t>::assign((_WORD *)(v14 + 2 * v7[2]++), &v8);
    ++a2;
  }
  v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v7);
  v9 = 0;
  std::_WChar_traits<wchar_t>::assign((_WORD *)(v15 + 2 * v7[2]), &v9);
  v10 = 0LL;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v6, v4, v5);
  if ( v10 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v10);
}
