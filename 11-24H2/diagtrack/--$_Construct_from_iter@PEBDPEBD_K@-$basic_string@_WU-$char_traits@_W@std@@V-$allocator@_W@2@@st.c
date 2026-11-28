/*
 * XREFs of ??$_Construct_from_iter@PEBDPEBD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEBDQEBD_K@Z @ 0x18022BB5C
 * Callers:
 *     ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x18022BAE0 (--$-0V-$_String_view_iterator@U-$char_traits@D@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800C4E60 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x1800DB0F4 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1802193A0 (--1-$_Tidy_deallocate_guard@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@st.c)
 */

void __fastcall std::wstring::_Construct_from_iter<char const *,char const *,unsigned __int64>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v7; // rbx
  size_t size_of; // rax
  __int64 v9; // rax
  __int16 v10; // dx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v14; // [rsp+40h] [rbp+8h] BYREF

  a1[3] = 7LL;
  a1[2] = 0LL;
  if ( a4 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  if ( a4 > 7 )
  {
    v7 = std::wstring::_Calculate_growth((__int64)a1, a4);
    size_of = std::_Get_size_of_n<2>(v7 + 1);
    *a1 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    a1[3] = v7;
  }
  while ( a2 != a3 )
  {
    v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1);
    *(_WORD *)(v9 + 2 * v11) = v10;
    ++a1[2];
    ++a2;
  }
  v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a1);
  *(_WORD *)(v12 + 2 * v13) = 0;
  v14 = 0LL;
  std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>(&v14);
}
