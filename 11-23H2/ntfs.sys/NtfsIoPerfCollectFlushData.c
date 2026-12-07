/*
 * XREFs of NtfsIoPerfCollectFlushData
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushCompletionRoutine
 * Callees:
 *     IoPerfBucketizeImpl
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoPerfCollectFlushData(__int64 a1, _IRP *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h] BYREF

  v9 = 0LL;
  if ( a4 - 22 > 1 )
  {
    if ( a5 > 23 )
    {
      goto LABEL_8;
    }
  }
  else if ( a5 > 23 )
  {
    v10 = 0LL;
    if ( IoPerfBucketizeImpl(a1 + 10560, a4, a5, &v9, &v10) )
    {
      NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1, a4, 0LL, 0LL, v9 / 1000 / 1000, 0);
    }
    return;
  }
  MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartTimeQpc > NtfsIoPerfHandled");
LABEL_8:
  if ( a4 - 22 > 1 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(FlushType == NtfsIoTypeFileFlush || FlushType == NtfsIoTypeVolumeFlush)");
  }
}
