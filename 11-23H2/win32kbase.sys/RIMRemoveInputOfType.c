/*
 * XREFs of RIMRemoveInputOfType
 * Callers:
 *     ?PreUninitialize@CHidInput@@EEAAXXZ
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RimInputTypeToDeviceType
 *     RIMLockExclusive
 *     RIMRemoveDevOfInputType
 *     RIMUnRegisterForInputDeviceTypeClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMRemoveInputOfType(char *a1, int a2)
{
  char v4; // dl
  int v5; // edi
  PVOID v6; // rsi
  unsigned int v7; // eax
  char v8; // dl
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // dl
  char v12; // r8
  USHORT v13; // ax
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
      0x15u,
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
      v10 = WPP_GLOBAL_Control;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v11 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v13 = 24;
    }
    else if ( a2 && (((a2 - 1) & a2) == 0 || (a2 & 0x1C) != 0) )
    {
      if ( (a2 & *((_DWORD *)v6 + 21)) != 0 )
      {
        RIMRemoveDevOfInputType((__int64)v6, a2);
        v7 = RimInputTypeToDeviceType(a2);
        v5 = RIMUnRegisterForInputDeviceTypeClassNotifications((__int64)v6, v7);
        *((_DWORD *)v6 + 21) &= ~a2;
LABEL_15:
        *((_QWORD *)v6 + 14) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v6 + 13, 0);
        KeLeaveCriticalRegion();
        ObfDereferenceObject(v6);
        goto LABEL_16;
      }
      v5 = -1073741637;
      v10 = WPP_GLOBAL_Control;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v11 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v13 = 22;
    }
    else
    {
      v5 = -1073741811;
      v10 = WPP_GLOBAL_Control;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v11 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_15;
      }
      v13 = 23;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v10->Logger,
      v11,
      v12,
      gRimLog,
      3u,
      1u,
      v13,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
    goto LABEL_15;
  }
LABEL_16:
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x19u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v5);
  }
  return (unsigned int)v5;
}
