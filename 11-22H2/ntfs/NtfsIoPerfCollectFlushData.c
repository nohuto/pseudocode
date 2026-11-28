/*
 * XREFs of NtfsIoPerfCollectFlushData @ 0x1C002781C
 * Callers:
 *     NtfsFlushCompletionRoutine @ 0x1C00275F0 (NtfsFlushCompletionRoutine.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     IoPerfBucketizeImpl @ 0x1C00029EC (IoPerfBucketizeImpl.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C00611F4 (NtfsIoPerfPostFileObjectInfo.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

char __fastcall NtfsIoPerfCollectFlushData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char result; // al
  int v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+50h] [rbp-18h] BYREF
  __int64 v12; // [rsp+58h] [rbp-10h] BYREF

  v11 = 0LL;
  if ( a4 - 22 > 1 )
  {
    if ( a5 > 23 )
      goto LABEL_8;
  }
  else if ( a5 > 23 )
  {
    v12 = 0LL;
    result = IoPerfBucketizeImpl(a1 + 10560, a4, a5, &v11, &v12);
    if ( result )
    {
      LOWORD(v10) = a4;
      return NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1LL, v10, 0LL, 0LL, v11 / 1000 / 1000, 0);
    }
    return result;
  }
  MicrosoftTelemetryAssertTriggeredMsgKM("StartTimeQpc > NtfsIoPerfHandled");
LABEL_8:
  result = a4 - 22;
  if ( a4 - 22 > 1 )
    return MicrosoftTelemetryAssertTriggeredMsgKM("(FlushType == NtfsIoTypeFileFlush || FlushType == NtfsIoTypeVolumeFlush)");
  return result;
}
