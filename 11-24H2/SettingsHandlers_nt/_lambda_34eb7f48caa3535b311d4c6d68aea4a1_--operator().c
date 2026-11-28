/*
 * XREFs of _lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator() @ 0x180283354
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x180283BFC (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_one_at_back@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAAEAUSELECTED_INPUT_METHOD_DATA@@AEBU2@@Z @ 0x1802830A4 (--$_Emplace_one_at_back@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V.c)
 */

__int64 __fastcall lambda_34eb7f48caa3535b311d4c6d68aea4a1_::operator()(__int64 a1, size_t *a2)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  int v7[128]; // [rsp+20h] [rbp-2C8h] BYREF
  unsigned __int16 v8[88]; // [rsp+220h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  memset_0(v7, 0, 0x2ACuLL);
  v4 = StringCchCopyW(v8, 0x56uLL, *(size_t **)(a1 + 8));
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      251LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v4,
      v7[0]);
  if ( a2[3] > 7 )
    a2 = (size_t *)*a2;
  v5 = StringCchCopyW((unsigned __int16 *)v7, 0x100uLL, a2);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      255LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v5,
      v7[0]);
  return std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_one_at_back<SELECTED_INPUT_METHOD_DATA const &>(
           *(_QWORD *)a1 + 1040LL,
           (__int64)v7);
}
