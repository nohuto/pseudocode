/*
 * XREFs of RIMGetPanelId
 * Callers:
 *     ?PopulatePanelId@CInputSpaceRegion@@QEAAXXZ
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMGetDeviceLocationInfo
 * Callees:
 *     RIMGetPointerDevicePDO
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetPanelId(_DEVICE_OBJECT *a1, _WORD *a2, ULONG a3)
{
  int DevicePropertyData; // ebx
  char v6; // dl
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // dl
  char v9; // r8
  USHORT v10; // r9
  PDEVICE_OBJECT Pdo[3]; // [rsp+50h] [rbp-18h] BYREF
  ULONG Type; // [rsp+80h] [rbp+18h] BYREF
  ULONG RequiredSize; // [rsp+88h] [rbp+20h] BYREF

  Type = a3;
  *a2 = 0;
  Pdo[0] = 0LL;
  DevicePropertyData = RIMGetPointerDevicePDO(a1, Pdo);
  if ( DevicePropertyData >= 0 )
  {
    Type = 0;
    RequiredSize = 114;
    DevicePropertyData = IoGetDevicePropertyData(Pdo[0], &DEVPKEY_Device_PanelId, 0, 0, 0x72u, a2, &RequiredSize, &Type);
    if ( DevicePropertyData == -1073741772 )
    {
      DevicePropertyData = 0;
    }
    else if ( DevicePropertyData >= 0 )
    {
      if ( Type == 18 )
      {
        if ( RequiredSize )
        {
          if ( !a2[((unsigned __int64)RequiredSize >> 1) - 1] )
          {
            goto LABEL_4;
          }
          DevicePropertyData = -1073741823;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v8 = 0;
          }
          v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_4;
          }
          v10 = 25;
        }
        else
        {
          DevicePropertyData = -1073741823;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v8 = 0;
          }
          v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_4;
          }
          v10 = 24;
        }
      }
      else
      {
        DevicePropertyData = -1073741823;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v8 = 0;
        }
        v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v8 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v10 = 23;
      }
      WPP_RECORDER_AND_TRACE_SF_(
        v7->Logger,
        v8,
        v9,
        gRimLog,
        3u,
        1u,
        v10,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v6 = 0;
      }
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v6,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x16u,
          (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
          DevicePropertyData);
      }
    }
LABEL_4:
    ObfDereferenceObject(Pdo[0]);
  }
  return (unsigned int)DevicePropertyData;
}
