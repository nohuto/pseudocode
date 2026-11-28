/*
 * XREFs of ??$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180295EFC
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802965B4 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801174F0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     memcpy_s_2 @ 0x18014330C (memcpy_s_2.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<_GUID>(void *Source, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rsi
  _BYTE *v6; // rdx
  unsigned __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_BYTE **)(a2 + 8);
  v6 = *(_BYTE **)a2;
  v7 = v3 - v6;
  if ( (unsigned __int64)(v3 - v6) <= 0x10 )
  {
    if ( v7 >= 0x10 )
      goto LABEL_8;
    if ( *(_QWORD *)(a2 + 16) - (_QWORD)v6 < 0x10uLL )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a2, 0x10uLL, a3);
      goto LABEL_8;
    }
    v9 = 16 - v7;
    memset_0(v3, 0, 16 - v7);
    v8 = &v3[v9];
  }
  else
  {
    v8 = v6 + 16;
  }
  *(_QWORD *)(a2 + 8) = v8;
LABEL_8:
  if ( !memcpy_s_2(*(void *const *)a2, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2, Source, 0x10uLL) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF3,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
