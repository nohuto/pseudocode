/*
 * XREFs of RIMDoAsyncPnpWorkItem
 * Callers:
 *     RIMOnAsyncPnpWorkNotification
 * Callees:
 *     RIMApiSetIsRemoteConnection
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMDoAsyncPnpWorkItem(__int64 a1, __int64 a2)
{
  int v4; // eax
  char v6; // dl
  char v7; // dl

  if ( RIMApiSetIsRemoteConnection(a1) )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x1Fu,
        (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids);
    }
  }
  else
  {
    RIMLockExclusive((PULONG_PTR)(a1 + 104));
    if ( *(_BYTE *)(a1 + 80) || *(_BYTE *)(a1 + 81) )
    {
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x1Eu,
          (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
          a1);
      }
    }
    else
    {
      v4 = *(_DWORD *)(a2 + 16);
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          RIMDeviceNotifyAsyncWorkItem(a2);
        }
      }
      else
      {
        RIMDeviceClassNotifyAsyncWorkItem(a2);
      }
    }
    *(_QWORD *)(a1 + 112) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 104), 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
