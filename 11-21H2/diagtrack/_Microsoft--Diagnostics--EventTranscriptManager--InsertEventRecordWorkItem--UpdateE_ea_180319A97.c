/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload_::_1_::catch$5 @ 0x180319A97
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x160,
                           (__int64)"onecore\\Base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                           a4);
  return 0LL;
}
