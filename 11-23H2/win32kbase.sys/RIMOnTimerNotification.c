/*
 * XREFs of RIMOnTimerNotification
 * Callers:
 *     ?OnTimerNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnTimerNotification
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMEndAllStaleContacts
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMOnTimerNotification(char *a1)
{
  char v2; // dl
  int v3; // esi
  LARGE_INTEGER v4; // rbx
  char v5; // dl
  char v6; // dl
  char v7; // dl
  LARGE_INTEGER DueTime; // [rsp+78h] [rbp+10h] BYREF

  DueTime.QuadPart = 0LL;
  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x4Bu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v3 = RawInputManagerObjectResolveHandle(a1, 3u, 1, (PVOID *)&DueTime);
  if ( v3 >= 0 )
  {
    v4 = DueTime;
    RIMLockExclusive((PULONG_PTR)(DueTime.QuadPart + 104));
    if ( *(_BYTE *)(v4.QuadPart + 81) || *(_BYTE *)(v4.QuadPart + 82) )
    {
      v3 = -1073741637;
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x4Du,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
    }
    else
    {
      RIMLockExclusive((PULONG_PTR)(v4.QuadPart + 760));
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x4Cu,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      RIMEndAllStaleContacts((struct RawInputManagerObject *)v4.QuadPart);
      if ( *(_DWORD *)(v4.QuadPart + 464) )
      {
        DueTime.QuadPart = -1000000LL;
        ZwSetTimer(*(HANDLE *)(v4.QuadPart + 336), &DueTime, 0LL, 0LL, 0, 0, 0LL);
      }
      else
      {
        ZwCancelTimer(*(HANDLE *)(v4.QuadPart + 336), 0LL);
        *(_DWORD *)(v4.QuadPart + 468) = 0;
      }
      *(_QWORD *)(v4.QuadPart + 768) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v4.QuadPart + 760), 0);
      KeLeaveCriticalRegion();
    }
    *(_QWORD *)(v4.QuadPart + 112) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v4.QuadPart + 104), 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject((PVOID)v4.QuadPart);
  }
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x4Eu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v3);
  }
  return (unsigned int)v3;
}
