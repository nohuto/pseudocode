/*
 * XREFs of RIMHandleTTMDeviceArrival
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RimDeviceTypeToRimInputType
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dqqdS
 *     WPP_RECORDER_AND_TRACE_SF_qdSD
 */

__int64 __fastcall RIMHandleTTMDeviceArrival(__int64 a1)
{
  int v2; // edi
  int v3; // edx
  unsigned int v4; // edi
  char v5; // dl
  char v6; // dl
  char v7; // dl
  int v9; // [rsp+20h] [rbp-68h]
  int v10; // [rsp+20h] [rbp-68h]
  int v11; // [rsp+28h] [rbp-60h]
  int v12; // [rsp+30h] [rbp-58h]
  int v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  int v15; // [rsp+50h] [rbp-38h]

  if ( !*(_BYTE *)SGDGetUserGdiSessionState(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 49);
  }
  if ( *(_BYTE *)(a1 + 48) == 3 || (*(_DWORD *)(a1 + 200) & 0x40) != 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = RawInputManagerDeviceObjectReference(*(void **)(a1 + 32));
    if ( v2 >= 0 )
    {
      v3 = *(unsigned __int8 *)(a1 + 48);
      *(_DWORD *)(a1 + 1312) = 0;
      v4 = RimDeviceTypeToRimInputType(a1, v3);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v5 = 0;
      }
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dqqdS(
          WPP_GLOBAL_Control->Logger,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          v9,
          v11,
          v12,
          v13,
          v14,
          a1,
          v15,
          v4,
          *(const wchar_t **)(a1 + 216));
      }
      v2 = TtmNotifyDeviceArrival(2LL, a1, (__int64)&off_1C023A448, v4, a1 + 208);
      if ( v2 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 105);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v6 = 0;
        }
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          HIDWORD(v14) = HIDWORD(a1);
          WPP_RECORDER_AND_TRACE_SF_qdSD(
            WPP_GLOBAL_Control->Logger,
            v6,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(unsigned __int8 *)(a1 + 48),
            v10,
            v11,
            v12,
            v13);
        }
        if ( v2 != -1073741768 )
        {
          *(_DWORD *)(a1 + 1312) = 1;
        }
        ObfDereferenceObject(*(PVOID *)(a1 + 32));
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = v2;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_520c372abf713e449e1c94695c528942_Traceguids,
      v14);
  }
  return (unsigned int)v2;
}
