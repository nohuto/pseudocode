/*
 * XREFs of RIMDiscoverDevicesOfInputType
 * Callers:
 *     RIMAddInputOfType
 *     RIMDirectStartDeviceClassNotifications
 *     rimDoScheduledUserModeRimPnpRegistration
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     DeviceTypeToRimInputType
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetIsRemoteConnection
 *     RIMChildInputTypeIsVirtualized
 *     RIMRegisterForDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMDiscoverDevicesOfInputType(_DRIVER_OBJECT **Object)
{
  NTSTATUS v2; // edi
  __int64 v3; // rcx
  unsigned int v4; // esi
  void **v5; // r14
  _DRIVER_OBJECT **v6; // rbp
  __int64 v8; // rdx
  char v9; // dl
  __int64 v10; // [rsp+20h] [rbp-48h]

  v2 = STATUS_INVALID_PARAMETER;
  if ( RIMChildInputTypeIsVirtualized(*((unsigned int *)Object + 21)) )
  {
    return 0LL;
  }
  if ( RIMApiSetIsRemoteConnection(v3) || !Object[15] )
  {
    return 0;
  }
  else
  {
    v4 = 0;
    v5 = (void **)(Object + 16);
    v6 = Object + 39;
    do
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(v4) & *((_DWORD *)Object + 21)) != 0 )
      {
        if ( *(v6 - 11) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v9 = 0;
          }
          if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v9,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0xAu,
              &WPP_e6afa386b7683a2c6333e851e06c64d1_Traceguids);
          }
        }
        else
        {
          if ( !*v6 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 112);
          }
          v2 = ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 0);
          if ( v2 >= 0 )
          {
            v2 = RIMRegisterForDeviceClassNotifications(
                   (__int64)&Object[v4 + 28],
                   v8,
                   *v5,
                   Object[15],
                   v10,
                   &Object[2 * v4 + 31],
                   (PVOID *)&Object[v4 + 28]);
            if ( v2 < 0 )
            {
              ObfDereferenceObject(Object);
            }
          }
        }
      }
      ++v4;
      ++v6;
      v5 += 4;
    }
    while ( v4 <= 2 );
  }
  return (unsigned int)v2;
}
