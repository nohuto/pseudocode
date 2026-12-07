/*
 * XREFs of rimOnPnpRemoveComplete
 * Callers:
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDoOnPnpNotification
 *     RIMOnPnpNotification
 *     RIMRemoveDevOfInputType
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCloseDev
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall rimOnPnpRemoveComplete(__int64 a1, __int64 a2)
{
  char v3; // dl
  unsigned __int32 v4; // eax
  void *v5; // rcx
  unsigned __int32 v6; // edi
  NTSTATUS v7; // eax
  void *v8; // rcx
  unsigned int v9; // eax
  char v10; // dl
  char v12; // dl
  __int64 v13; // [rsp+20h] [rbp-58h]

  if ( (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 714);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 715);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Cu,
      (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
  }
  *(_DWORD *)(a2 + 184) &= ~8u;
  if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        v13,
        1u,
        0x1Du,
        (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
    }
    return 0LL;
  }
  else
  {
    v4 = RIMCloseDev(a2);
    v5 = *(void **)(a2 + 248);
    v6 = v4;
    if ( v5 )
    {
      v7 = IoUnregisterPlugPlayNotification(v5);
      *(_DWORD *)(a2 + 200) &= ~0x20u;
      v6 = v7;
      v8 = *(void **)(a2 + 32);
      v9 = *(_DWORD *)(a2 + 184) & 0xFFFFFB7F | 0x400;
      *(_QWORD *)(a2 + 248) = 0LL;
      *(_DWORD *)(a2 + 184) = v9;
      ObfDereferenceObject(v8);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        v13,
        1u,
        0x1Eu,
        (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids);
    }
    return v6;
  }
}
