/*
 * XREFs of NtfsIoPerfCollectTrimData @ 0x1C000292C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A3E0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 * Callees:
 *     IoPerfBucketizeImpl @ 0x1C00029EC (IoPerfBucketizeImpl.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C0061234 (NtfsIoPerfPostFileObjectInfo.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall NtfsIoPerfCollectTrimData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int16 v7; // bx
  __int64 v8; // rsi
  char v12; // al
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF

  v15 = 0LL;
  v7 = a4;
  v8 = a7;
  if ( a7 && a6 )
  {
    if ( (unsigned int)(a4 - 20) <= 1 )
    {
      a7 = 0LL;
      v12 = IoPerfBucketizeImpl((int)a1 + 10560, a4, a5, (unsigned int)&v15, (__int64)&a7);
      v13 = a7;
      if ( a7 )
      {
        *(_QWORD *)(a7 + 16) += v8;
        *(_QWORD *)(v13 + 24) += a6;
      }
      if ( v12 )
      {
        LOWORD(v14) = v7;
        NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1LL, v14, 0LL, v8, v15 / 1000 / 1000, 0);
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
