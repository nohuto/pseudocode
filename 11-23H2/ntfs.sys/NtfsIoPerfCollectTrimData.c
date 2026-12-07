/*
 * XREFs of NtfsIoPerfCollectTrimData
 * Callers:
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callees:
 *     IoPerfBucketizeImpl
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoPerfCollectTrimData(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int16 v7; // bx
  __int64 v8; // rsi
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF

  v14 = 0LL;
  v7 = a4;
  v8 = a7;
  if ( a7 && a6 )
  {
    if ( a4 - 20 <= 1 )
    {
      a7 = 0LL;
      v12 = IoPerfBucketizeImpl(a1 + 10560, a4, a5, &v14, &a7);
      v13 = a7;
      if ( a7 )
      {
        *(_QWORD *)(a7 + 16) += v8;
        *(_QWORD *)(v13 + 24) += a6;
      }
      if ( v12 )
      {
        NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1, v7, 0LL, v8, v14 / 1000 / 1000, 0);
      }
      return;
    }
  }
  else if ( a4 == 21 )
  {
    return;
  }
  if ( a4 != 20 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(TrimType == NtfsIoTypeFileLevelTrim )|| (TrimType == NtfsIoTypeVolumeTrim)");
  }
}
