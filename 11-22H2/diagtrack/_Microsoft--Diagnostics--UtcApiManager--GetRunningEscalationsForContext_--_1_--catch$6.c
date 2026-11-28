/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::catch$6 @ 0x18035DCDF
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017A5D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 328),
                           (void *)0x164F,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           a4);
  return 0LL;
}
