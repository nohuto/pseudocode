/*
 * XREFs of ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x1802F49B4
 * Callers:
 *     ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802F42A0 (--1-$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHo.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802F5E94 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180341344 (--1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::UtcDecoderHostApiWrapper *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::UtcDecoderHostApiWrapper::~UtcDecoderHostApiWrapper(a2);
    operator delete(a2);
  }
}
