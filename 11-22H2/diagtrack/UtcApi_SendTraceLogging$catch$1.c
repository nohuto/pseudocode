/*
 * XREFs of UtcApi_SendTraceLogging$catch$1 @ 0x1803686B8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017A5D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall UtcApi_SendTraceLogging_catch_1(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 184),
                            (void *)0x119,
                            (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                            a4);
  return 0LL;
}
