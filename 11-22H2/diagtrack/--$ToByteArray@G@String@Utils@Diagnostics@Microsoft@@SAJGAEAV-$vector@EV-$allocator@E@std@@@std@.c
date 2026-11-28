/*
 * XREFs of ??$ToByteArray@G@String@Utils@Diagnostics@Microsoft@@SAJGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180255FB8
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180256D80 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$ConvertJsonTypeStringToByteArray@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18029966C (--$ConvertJsonTypeStringToByteArray@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_s_1 @ 0x1801074D0 (memcpy_s_1.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802569B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned short>(__int16 a1, __int64 a2)
{
  _BYTE *v2; // rsi
  _BYTE *v4; // rdx
  signed __int64 v5; // rcx
  char *v6; // rax
  signed __int64 v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int16 Source; // [rsp+30h] [rbp+8h] BYREF

  Source = a1;
  v2 = *(_BYTE **)(a2 + 8);
  v4 = *(_BYTE **)a2;
  v5 = v2 - v4;
  if ( (unsigned __int64)(v2 - v4) <= 2 )
  {
    if ( (unsigned __int64)(v2 - v4) >= 2 )
      goto LABEL_8;
    if ( *(_QWORD *)(a2 + 16) - (_QWORD)v4 < 2uLL )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(a2, 2LL);
      goto LABEL_8;
    }
    v7 = 2 - v5;
    memset_0(v2, 0, 2 - v5);
    v6 = &v2[v7];
  }
  else
  {
    v6 = v4 + 2;
  }
  *(_QWORD *)(a2 + 8) = v6;
LABEL_8:
  if ( !memcpy_s_1(*(void *const *)a2, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2, &Source, 2uLL) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF1,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
