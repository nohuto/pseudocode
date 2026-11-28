/*
 * XREFs of ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016E368
 * Callers:
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AC84 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z @ 0x1800111D4 (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z.c)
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
  wil::details::ReportFailure_Hr<2>(
    (__int64)this,
    117,
    (__int64)"onecore\\internal\\shell\\inc\\Tsf3OverrideUtil.h",
    0LL,
    0LL,
    retaddr,
    v4);
}
