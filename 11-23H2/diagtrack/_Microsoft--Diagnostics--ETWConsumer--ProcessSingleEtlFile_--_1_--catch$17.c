/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile_::_1_::catch$17 @ 0x180352D6C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile_::_1_::catch_17(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 3240),
                           (void *)0x7F7,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           a4);
  return 0LL;
}
