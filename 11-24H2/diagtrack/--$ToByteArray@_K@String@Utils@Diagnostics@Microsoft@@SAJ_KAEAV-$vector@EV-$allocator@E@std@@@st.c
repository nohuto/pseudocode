/*
 * XREFs of ??$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1801173F0
 * Callers:
 *     ??$ConvertJsonTypeStringToByteArray@_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18001609C (--$ConvertJsonTypeStringToByteArray@_KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802965B4 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@@Z @ 0x1802CC0F0 (--$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@DU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801174F0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     _invalid_parameter_noinfo @ 0x18019B3D2 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(__int64 a1, _QWORD *a2)
{
  char *v2; // rsi
  _QWORD *v4; // r8
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx
  size_t v8; // r8
  unsigned __int64 v10; // rbx
  char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)a2[1];
  v4 = (_QWORD *)*a2;
  v6 = (unsigned __int64)&v2[-*a2];
  if ( v6 > 8 )
  {
    v11 = (char *)(v4 + 1);
  }
  else
  {
    if ( v6 >= 8 )
      goto LABEL_5;
    if ( a2[2] - (_QWORD)v4 < 8uLL )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a2, 8LL);
      goto LABEL_5;
    }
    v10 = 8 - v6;
    memset_0(v2, 0, 8 - v6);
    v11 = &v2[v10];
  }
  a2[1] = v11;
LABEL_5:
  v7 = (_QWORD *)*a2;
  v8 = a2[1] - *a2;
  if ( *a2 )
  {
    if ( v8 >= 8 )
    {
      *v7 = a1;
      return 0LL;
    }
    memset_0(v7, 0, v8);
    *(_DWORD *)_o__errno(v13, v12, v14) = 34;
  }
  else
  {
    *(_DWORD *)_o__errno(0LL, v6, v8) = 22;
  }
  invalid_parameter_noinfo();
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
