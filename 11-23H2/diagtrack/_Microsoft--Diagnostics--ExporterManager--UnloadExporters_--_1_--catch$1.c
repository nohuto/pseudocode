/*
 * XREFs of _Microsoft::Diagnostics::ExporterManager::UnloadExporters_::_1_::catch$1 @ 0x180363FA9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ExporterManager::UnloadExporters_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xFC,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
                           a4);
  return 0LL;
}
