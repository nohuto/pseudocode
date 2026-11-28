/*
 * XREFs of _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::catch$45 @ 0x18030F561
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::catch_45(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 288) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 280),
                            (void *)0x66,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\censustaskdata.cpp",
                            a4);
  return 0LL;
}
