/*
 * XREFs of _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator() @ 0x18022E56C
 * Callers:
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_34eb7f48caa3535b311d4c6d68aea4a1___ @ 0x18022E4F4 (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsign.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA?A_TAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x18022E448 (--$emplace_back@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$alloca.c)
 */

char *__fastcall lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  size_t *v3; // r11
  HRESULT v4; // eax
  int v6[128]; // [rsp+20h] [rbp-2C8h] BYREF
  unsigned __int16 v7[88]; // [rsp+220h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v2 = StringCchCopyW(v7, 0x56uLL, *(size_t **)(a1 + 8));
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      251LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v2,
      v6[0]);
  if ( v3[3] >= 8 )
    v3 = (size_t *)*v3;
  v4 = StringCchCopyW((unsigned __int16 *)v6, 0x100uLL, v3);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      255LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v4,
      v6[0]);
  return std::vector<SELECTED_INPUT_METHOD_DATA>::emplace_back<SELECTED_INPUT_METHOD_DATA const &>(
           *(_QWORD *)a1 + 1040LL,
           (__int64)v6);
}
