/*
 * XREFs of ??$ToByteArray@U_GUID@@@String@Utils@Diagnostics@Microsoft@@SAJU_GUID@@AEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180256474
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180256D80 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_s_1 @ 0x1801074D0 (memcpy_s_1.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802569B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<_GUID>(void *Source, __int64 a2)
{
  _BYTE *v2; // rsi
  _BYTE *v5; // rdx
  unsigned __int64 v6; // rcx
  char *v7; // rax
  unsigned __int64 v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_BYTE **)(a2 + 8);
  v5 = *(_BYTE **)a2;
  v6 = v2 - v5;
  if ( (unsigned __int64)(v2 - v5) <= 0x10 )
  {
    if ( v6 >= 0x10 )
      goto LABEL_8;
    if ( *(_QWORD *)(a2 + 16) - (_QWORD)v5 < 0x10uLL )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a2, 16LL);
      goto LABEL_8;
    }
    v8 = 16 - v6;
    memset_0(v2, 0, 16 - v6);
    v7 = &v2[v8];
  }
  else
  {
    v7 = v5 + 16;
  }
  *(_QWORD *)(a2 + 8) = v7;
LABEL_8:
  if ( !memcpy_s_1(*(void *const *)a2, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2, Source, 0x10uLL) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
