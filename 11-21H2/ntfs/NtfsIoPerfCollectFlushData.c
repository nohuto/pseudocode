/*
 * XREFs of NtfsIoPerfCollectFlushData @ 0x1C0027384
 * Callers:
 *     NtfsFlushCompletionRoutine @ 0x1C0027180 (NtfsFlushCompletionRoutine.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     FsLibIoPerfBucketizeImpl @ 0x1C0029278 (FsLibIoPerfBucketizeImpl.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsIoPerfCollectFlushData(int a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 result; // rax

  if ( (unsigned int)(a4 - 22) > 1 )
  {
    if ( a5 > 23 )
      goto LABEL_7;
  }
  else if ( a5 > 23 )
  {
    return FsLibIoPerfBucketizeImpl(a2, a1 + 10368, a3, a4, a5, 0LL);
  }
  MicrosoftTelemetryAssertTriggeredMsgKM("StartTimeQpc > NtfsIoPerfHandled");
LABEL_7:
  result = (unsigned int)(a4 - 22);
  if ( (unsigned int)result > 1 )
    return MicrosoftTelemetryAssertTriggeredMsgKM("(FlushType == NtfsIoTypeFileFlush || FlushType == NtfsIoTypeVolumeFlush)");
  return result;
}
