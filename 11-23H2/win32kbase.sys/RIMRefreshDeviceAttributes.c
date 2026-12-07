/*
 * XREFs of RIMRefreshDeviceAttributes
 * Callers:
 *     ?ProcessInput@CKeyboardSensor@@EEAAJPEAXKK0@Z
 *     ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMQueryDev
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMRefreshDeviceAttributes(char *a1, char *a2)
{
  char v4; // dl
  int v5; // ebx
  unsigned __int64 *v6; // rsi
  PVOID v7; // rdi
  char *v8; // rdx
  char v9; // dl
  char v10; // dl
  PVOID v12; // [rsp+90h] [rbp+18h] BYREF
  PVOID Object; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0LL;
  Object = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x6Fu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v5 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v12);
  if ( v5 >= 0 )
  {
    v6 = (unsigned __int64 *)v12;
    RIMLockExclusive((PULONG_PTR)v12 + 13);
    RIMLockExclusive(v6 + 95);
    if ( *((_BYTE *)v6 + 81) || *((_BYTE *)v6 + 82) )
    {
      v5 = -1073741637;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x70u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
    }
    else
    {
      v5 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &Object);
      if ( v5 >= 0 )
      {
        v7 = Object;
        if ( Object )
        {
          v8 = (char *)Object + 72;
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8[48] == 2 )
        {
          v5 = -1073741811;
        }
        else
        {
          v5 = RIMQueryDev((__int64)v6, (__int64)v8);
        }
        ObfDereferenceObject(v7);
      }
    }
    v6[96] = 0LL;
    ExReleasePushLockExclusiveEx(v6 + 95, 0);
    KeLeaveCriticalRegion();
    v6[14] = 0LL;
    ExReleasePushLockExclusiveEx(v6 + 13, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v6);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x71u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v5);
  }
  return (unsigned int)v5;
}
