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

__int64 __fastcall RIMDiscoverDevicesOfInputType(_DRIVER_OBJECT **Object, __int64 a2, __int64 a3)
{
  NTSTATUS v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // esi
  void **v7; // r14
  _QWORD *v8; // rbp
  __int64 v10; // rdx
  char v11; // dl
  __int64 v12; // [rsp+20h] [rbp-48h]

  v4 = STATUS_INVALID_PARAMETER;
  if ( RIMChildInputTypeIsVirtualized(*((unsigned int *)Object + 21), a2, a3) )
  {
    return 0LL;
  }
  if ( RIMApiSetIsRemoteConnection(v5) || !Object[15] )
  {
    return 0;
  }
  else
  {
    v6 = 0;
    v7 = (void **)(Object + 16);
    v8 = Object + 39;
    do
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(v6) & *((_DWORD *)Object + 21)) != 0 )
      {
        if ( *(v8 - 11) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v11 = 0;
          }
          if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v11,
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
          if ( !*v8 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 112);
          }
          v4 = ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 0);
          if ( v4 >= 0 )
          {
            v4 = RIMRegisterForDeviceClassNotifications(
                   (__int64)&Object[v6 + 28],
                   v10,
                   *v7,
                   Object[15],
                   v12,
                   &Object[2 * v6 + 31],
                   (PVOID *)&Object[v6 + 28]);
            if ( v4 < 0 )
            {
              ObfDereferenceObject(Object);
            }
          }
        }
      }
      ++v6;
      ++v8;
      v7 += 4;
    }
    while ( v6 <= 2 );
  }
  return (unsigned int)v4;
}
