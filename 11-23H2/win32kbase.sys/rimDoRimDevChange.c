/*
 * XREFs of rimDoRimDevChange
 * Callers:
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMCreateDev
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChangeAsyncWorkItem
 *     RIMFreeSpecificDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMIDERemoveInjectionDevice
 *     RIMOnPnpNotification
 *     RIMRemoveDevOfInputType
 *     RIMVirtCreateDev
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 * Callees:
 *     ?RimDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChangeCallback
 *     RIMHandlePowerDeviceArrival
 *     RIMHandleTTMDeviceRemoval
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimDoRimDevChange(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v6; // ebx
  int v7; // r9d
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  char v9; // dl
  USHORT v10; // cx

  v3 = a3;
  if ( (_DWORD)a3 == 1 )
  {
    goto LABEL_7;
  }
  if ( (_DWORD)a3 == 2 )
  {
    *(_DWORD *)(a2 + 184) |= 0x40000000u;
    LOBYTE(v6) = 1;
    v7 = RIMHandlePowerDeviceArrival((struct RIMDEV *)a2);
    if ( v7 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = 14;
        goto LABEL_31;
      }
    }
    goto LABEL_8;
  }
  if ( (_DWORD)a3 != 3 )
  {
    if ( (unsigned int)(a3 - 4) > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 140);
      LOBYTE(v6) = 0;
      goto LABEL_8;
    }
LABEL_7:
    LOBYTE(v6) = 1;
    goto LABEL_8;
  }
  v6 = (*(_DWORD *)(a2 + 184) & 0x40000000u) >> 30;
  if ( !isChildPartition(a1) )
  {
    if ( *(_BYTE *)SGDGetUserGdiSessionState() )
    {
      v7 = RIMHandleTTMDeviceRemoval(a2);
      if ( v7 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v9 = 0;
        }
        LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 15;
LABEL_31:
          WPP_RECORDER_AND_TRACE_SF_d(
            v8->Logger,
            v9,
            a3,
            gRimLog,
            4u,
            1u,
            v10,
            (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
            v7);
        }
      }
    }
  }
LABEL_8:
  InputTraceLogging::RIM::RimDevice((const struct RIMDEV *)a2, v3, a3);
  if ( (_BYTE)v6 )
  {
    rimDoRimDevChangeCallback(a1, a2, v3);
  }
  if ( v3 == 3 )
  {
    *(_DWORD *)(a2 + 184) &= ~0x40000000u;
  }
}
