/*
 * XREFs of ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011B29C
 * Callers:
 *     ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KQEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18011BB20 (-WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KQEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ??$ReportFailure_NtStatus@$01@details@wil@@YAJPEAXIPEBD110J@Z @ 0x180117908 (--$ReportFailure_NtStatus@$01@details@wil@@YAJPEAXIPEBD110J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = -1073741762;
  wil::details::ReportFailure_NtStatus<2>(
    (int)this,
    321,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (__int64)a4,
    v5,
    retaddr,
    v6);
  return 3221225534LL;
}
