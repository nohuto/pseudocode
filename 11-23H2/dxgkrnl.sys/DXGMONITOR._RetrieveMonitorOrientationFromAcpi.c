/*
 * XREFs of ?_RetrieveMonitorOrientationFromAcpi@DXGMONITOR@@AEAAJXZ
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromDriverInf@DXGMONITOR@@AEAAJXZ
 * Callees:
 *     ?_ValidateMonitorOrientation@DXGMONITOR@@AEAAEK@Z
 */

__int64 __fastcall DXGMONITOR::_RetrieveMonitorOrientationFromAcpi(DXGMONITOR *this)
{
  unsigned int v1; // eax
  __int64 v3; // rsi
  NTSTATUS DevicePropertyData; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned int Data; // [rsp+60h] [rbp+20h] BYREF
  ULONG RequiredSize; // [rsp+68h] [rbp+28h] BYREF
  ULONG Type; // [rsp+70h] [rbp+30h] BYREF

  v1 = *((_DWORD *)this + 82);
  RequiredSize = 0;
  v3 = 1LL;
  Type = 0;
  Data = v1;
  if ( !*(_BYTE *)(*((_QWORD *)this + 25) + 16LL) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_DWORD *)this + 83) != *((_DWORD *)this + 82) )
  {
    return 0LL;
  }
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(*((_QWORD *)this + 25) + 8LL),
                         &DEVPKEY_Device_PanelRotationZ,
                         0,
                         0,
                         4u,
                         &Data,
                         &RequiredSize,
                         &Type);
  v6 = DevicePropertyData;
  if ( DevicePropertyData == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v5) + 24) = this;
    return 0LL;
  }
  if ( DevicePropertyData >= 0 )
  {
    if ( RequiredSize != 4 || Type != 7 )
    {
      v6 = -1073741823;
      WdLogSingleEntry4(2LL, Type, RequiredSize, (__int64)this, -1073741823LL);
      return v6;
    }
    if ( Data )
    {
      if ( Data == 90 )
      {
        LODWORD(v9) = 1;
      }
      else
      {
        if ( Data == 180 )
        {
          v9 = 2LL;
        }
        else
        {
          if ( Data != 270 )
          {
            v8 = Data;
LABEL_17:
            v6 = -1073741823;
            WdLogSingleEntry3(2LL, v8, (__int64)this, -1073741823LL);
            return v6;
          }
          v9 = 3LL;
        }
        v3 = v9;
      }
    }
    else
    {
      LODWORD(v9) = 0;
      v3 = 0LL;
    }
    Data = v9;
    if ( DXGMONITOR::_ValidateMonitorOrientation(this) )
    {
      *((_DWORD *)this + 83) = v9;
      *((_DWORD *)this + 84) = v9;
      return 0LL;
    }
    v8 = v3;
    goto LABEL_17;
  }
  WdLogSingleEntry2(2LL, (__int64)this, DevicePropertyData);
  return v6;
}
