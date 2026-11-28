/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18014D038
 * Callers:
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18014D21C (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     _lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl_ @ 0x1802E3C20 (_lambda_8410849b06fa7a8aa0bdf3abcd982d17_--_lambda_invoker_cdecl_.c)
 *     wistd::__function::__func__lambda_4bc311bacd5bdae8189d0b01f03805cb__void___cdecl(unsigned_short_const___unsigned___int64)_::operator() @ 0x1802E4B00 (wistd--__function--__func__lambda_4bc311bacd5bdae8189d0b01f03805cb__void___cdecl(un_ea_1802E4B00.c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z @ 0x180059254 (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = -2147024882;
  wil::details::ReportFailure_Hr<2>((__int64)this, (int)a2, a3, 0LL, 0LL, retaddr, v4);
}
