/*
 * XREFs of ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x1802B6874
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800968D8 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802B60D8 (--1-$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHo.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180306548 (--1UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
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
