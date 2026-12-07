/*
 * XREFs of RIMGetPhysicalDeviceRect
 * Callers:
 *     NtRIMGetPhysicalDeviceRect
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetPhysicalDeviceRect(char *a1, char *a2, _OWORD *a3)
{
  char v5; // dl
  int v6; // edi
  _BYTE *v7; // r13
  unsigned __int64 *v8; // r14
  PVOID v9; // rsi
  char *v10; // rcx
  char v11; // dl
  char v12; // dl
  char v13; // dl
  PVOID Object[7]; // [rsp+50h] [rbp-38h] BYREF
  PVOID v17; // [rsp+A8h] [rbp+20h] BYREF

  v17 = 0LL;
  Object[0] = 0LL;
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
      0x8Du,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v6 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v17);
  if ( v6 >= 0 )
  {
    v7 = v17;
    v8 = (unsigned __int64 *)((char *)v17 + 104);
    Object[1] = (char *)v17 + 104;
    RIMLockExclusive((PULONG_PTR)v17 + 13);
    if ( v7[81] )
    {
      v6 = -1073741637;
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x8Fu,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
    }
    else
    {
      v6 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, Object);
      if ( v6 >= 0 )
      {
        v9 = Object[0];
        if ( Object[0] )
        {
          v10 = (char *)Object[0] + 72;
        }
        else
        {
          v10 = 0LL;
        }
        if ( (*((_DWORD *)v10 + 50) & 0x80u) == 0 )
        {
          v6 = -1073741637;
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
              0x8Eu,
              (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
          }
        }
        else
        {
          if ( (unsigned __int64)a3 >= MmUserProbeAddress )
          {
            a3 = (_OWORD *)MmUserProbeAddress;
          }
          *a3 = *(_OWORD *)(*((_QWORD *)v10 + 59) + 140LL);
        }
        ObfDereferenceObject(v9);
      }
    }
    v8[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v7);
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v13,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x90u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v6);
  }
  return (unsigned int)v6;
}
