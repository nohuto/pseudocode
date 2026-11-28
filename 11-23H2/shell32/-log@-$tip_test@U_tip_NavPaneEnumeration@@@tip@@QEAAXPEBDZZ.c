/*
 * XREFs of ?log@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAAXPEBDZZ @ 0x18052E178
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?ensure_data@?$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NavPaneEnumeration@@@details@tip@@@std@@XZ @ 0x180024154 (-ensure_data@-$tip_test@U_tip_NavPaneEnumeration@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged_data.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     StringVPrintfWorkerA @ 0x180125C44 (StringVPrintfWorkerA.c)
 *     ?log_message@?$test_common_data@$0A@@details@tip@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18052E220 (-log_message@-$test_common_data@$0A@@details@tip@@QEAAXV-$basic_string_view@DU-$char_traits@D@st.c)
 */

__int64 tip::tip_test<_tip_NavPaneEnumeration>::log(_QWORD *a1, const char *a2, ...)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v6[2]; // [rsp+30h] [rbp-828h] BYREF
  char pszDest[2048]; // [rsp+40h] [rbp-818h] BYREF
  size_t *argList; // [rsp+870h] [rbp+18h] BYREF
  va_list va; // [rsp+870h] [rbp+18h]
  va_list va1; // [rsp+878h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  argList = va_arg(va1, size_t *);
  StringVPrintfWorkerA(pszDest, (size_t)a2, argList, a2, va);
  v3 = *tip::tip_test<_tip_NavPaneEnumeration>::ensure_data(a1) + 8LL;
  v6[0] = pszDest;
  v4 = -1LL;
  do
    ++v4;
  while ( pszDest[v4] );
  v6[1] = v4;
  return tip::details::test_common_data<0>::log_message(v3, v6);
}
