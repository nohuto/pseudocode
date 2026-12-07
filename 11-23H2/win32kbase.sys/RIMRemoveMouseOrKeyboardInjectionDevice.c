/*
 * XREFs of RIMRemoveMouseOrKeyboardInjectionDevice
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMFreeDev
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMRemoveMouseOrKeyboardInjectionDevice(char *a1)
{
  char v2; // dl
  int v3; // esi
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // dl
  char v14; // dl
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x2Fu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  Object = 0LL;
  v3 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x31u,
        (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
    }
  }
  else
  {
    v4 = Object;
    if ( *((_BYTE *)Object + 120) >= 2u )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1436);
    }
    v5 = v4[51];
    RIMLockExclusive((PULONG_PTR)(v5 + 104));
    if ( v5 )
    {
      if ( (*(_QWORD *)(v5 + 832) || *(_DWORD *)(v5 + 1056)) && *(_QWORD *)(v5 + 32) != PsGetCurrentProcess(v7, v6, v8) )
      {
        *((_DWORD *)v4 + 64) |= 0x100000u;
        v10 = SGDGetUserSessionState(v9);
        RIMLockExclusive((PULONG_PTR)(v10 + 240));
        *((_DWORD *)v4 + 68) |= 4u;
        v12 = SGDGetUserSessionState(v11);
        *(_QWORD *)(v12 + 248) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 240), 0);
        KeLeaveCriticalRegion();
        if ( (v4[32] & 0x800000) != 0 )
        {
          LODWORD(Object) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1457);
        }
        *((_DWORD *)v4 + 64) |= 0x800000u;
        ZwSetEvent(*(HANDLE *)(v5 + 344), 0LL);
        v3 = 0;
      }
      else if ( *(_BYTE *)(v5 + 81) || *(_BYTE *)(v5 + 82) )
      {
        v3 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v13 = 0;
        }
        if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v13,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x30u,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
        }
      }
      else
      {
        v3 = RIMFreeDev(v5, (__int64)(v4 + 9));
      }
    }
    *(_QWORD *)(v5 + 112) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 104), 0);
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v4);
  }
  return (unsigned int)v3;
}
