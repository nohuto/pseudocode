/*
 * XREFs of RIMHidGetVendorAndProductID
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMHidGetVendorAndProductID(UNICODE_STRING *a1, _WORD *a2, _WORD *a3)
{
  UNICODE_STRING *v5; // rsi
  NTSTATUS DeviceInterfacePropertyData; // ebx
  WPP_TRACE_CONTROL_BLOCK *v9; // r10
  char v10; // dl
  char v11; // r8
  USHORT v12; // cx
  ULONG Type[4]; // [rsp+50h] [rbp-10h] BYREF
  __int16 Data; // [rsp+90h] [rbp+30h] BYREF
  ULONG RequiredSize; // [rsp+A8h] [rbp+48h] BYREF

  Type[0] = 5;
  Data = 0;
  v5 = a1 + 13;
  RequiredSize = 2;
  DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                  a1 + 13,
                                  &DEVPKEY_DeviceInterface_HID_VendorId,
                                  0,
                                  0,
                                  2u,
                                  &Data,
                                  &RequiredSize,
                                  Type);
  if ( DeviceInterfacePropertyData < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 43;
LABEL_13:
      WPP_RECORDER_AND_TRACE_SF_qd(
        v9->Logger,
        v10,
        v11,
        gRimLog,
        3u,
        1u,
        v12,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        a1,
        DeviceInterfacePropertyData);
    }
  }
  else
  {
    *a2 = Data;
    Data = 0;
    DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                    v5,
                                    &DEVPKEY_DeviceInterface_HID_ProductId,
                                    0,
                                    0,
                                    RequiredSize,
                                    &Data,
                                    &RequiredSize,
                                    Type);
    if ( DeviceInterfacePropertyData >= 0 )
    {
      *a3 = Data;
      return (unsigned int)DeviceInterfacePropertyData;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 44;
      goto LABEL_13;
    }
  }
  return (unsigned int)DeviceInterfacePropertyData;
}
