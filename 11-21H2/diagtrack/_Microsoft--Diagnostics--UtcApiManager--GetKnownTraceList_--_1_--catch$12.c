/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::catch$12 @ 0x1803211A2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x7EE,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                            a4);
  return 0LL;
}
