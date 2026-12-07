/*
 * XREFs of RIMGetDeviceProperties
 * Callers:
 *     NtRIMGetDeviceProperties
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMGetDevicePropertiesLockfree
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetDeviceProperties(char *a1, char *a2, ULONG64 a3, int a4)
{
  char v8; // dl
  int v9; // ebx
  PVOID v10; // rsi
  char v11; // dl
  char v12; // dl
  PVOID Object; // [rsp+50h] [rbp-28h] BYREF

  Object = 0LL;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x84u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v9 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v9 >= 0 )
  {
    v10 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v10 + 81) )
    {
      v9 = -1073741637;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x85u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
    }
    else
    {
      v9 = RIMGetDevicePropertiesLockfree(a2, a3, a4);
    }
    *((_QWORD *)v10 + 14) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v10 + 13, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v10);
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v12,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x86u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
