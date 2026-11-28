/*
 * XREFs of NtfsIoPerfCollectTrimData @ 0x1C0029200
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002AC80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 * Callees:
 *     FsLibIoPerfBucketizeImpl @ 0x1C0029278 (FsLibIoPerfBucketizeImpl.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall NtfsIoPerfCollectTrimData(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rax

  if ( a7 && a6 )
  {
    if ( (unsigned int)(a4 - 20) <= 1 )
    {
      v7 = FsLibIoPerfBucketizeImpl(a2, a1 + 10368, a3, a4, a5, a7);
      if ( v7 )
      {
        *(_QWORD *)(v7 + 16) += a7;
        *(_QWORD *)(v7 + 24) += a6;
      }
      return;
    }
  }
  else if ( a4 == 21 )
  {
    return;
  }
  if ( a4 != 20 )
    MicrosoftTelemetryAssertTriggeredMsgKM("(TrimType == NtfsIoTypeFileLevelTrim )|| (TrimType == NtfsIoTypeVolumeTrim)");
}
