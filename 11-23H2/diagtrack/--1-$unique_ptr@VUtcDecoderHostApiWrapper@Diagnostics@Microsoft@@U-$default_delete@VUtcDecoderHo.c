/*
 * XREFs of ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802F42A0
 * Callers:
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F4304 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F5E94 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$27 @ 0x180368EFA (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$27.c)
 * Callees:
 *     ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x1802F49B4 (--R-$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHo.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::~unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::operator()();
  return result;
}
