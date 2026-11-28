/*
 * XREFs of _Microsoft::Diagnostics::IdleDetectorMetadata::Update_::_1_::catch$0 @ 0x18035DCC4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180182448 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDetectorMetadata::Update_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x92,
    (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetectormetadata.cpp",
    a4);
  return 0LL;
}
