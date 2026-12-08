/*
 * XREFs of RIMAddInputOfType
 * Callers:
 *     <none>
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMDiscoverDevicesOfInputType
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddInputOfType(char *a1, int a2)
{
  char v4; // dl
  int v5; // edi
  PVOID v6; // rsi
  int v7; // eax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // dl
  char v10; // r8
  USHORT v11; // ax
  char v12; // dl
  char v13; // dl
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF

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
      0x1Au,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  v5 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v5 >= 0 )
  {
    v6 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v6 + 81) || *((_BYTE *)v6 + 82) )
    {
      v5 = -1073741637;
      v8 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_42;
      }
      v11 = 29;
    }
    else
    {
      if ( !a2 || ((a2 - 1) & a2) != 0 && (a2 & 0x1C) == 0 )
      {
        v5 = -1073741811;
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
            0x1Cu,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
        }
        goto LABEL_42;
      }
      v7 = *((_DWORD *)v6 + 21);
      if ( (v7 & a2) == 0 )
      {
        *((_DWORD *)v6 + 21) = a2 | v7;
        RIMDiscoverDevicesOfInputType((_DRIVER_OBJECT **)v6);
LABEL_42:
        *((_QWORD *)v6 + 14) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v6 + 13, 0);
        KeLeaveCriticalRegion();
        ObfDereferenceObject(v6);
        goto LABEL_43;
      }
      v5 = -1073741637;
      v8 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_42;
      }
      v11 = 27;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v8->Logger,
      v9,
      v10,
      gRimLog,
      3u,
      1u,
      v11,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
    goto LABEL_42;
  }
LABEL_43:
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
      0x1Eu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v5);
  }
  return (unsigned int)v5;
}
