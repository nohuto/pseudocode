/*
 * XREFs of ACPICMButtonWaitWakeComplete
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_Lqss
 */

void __fastcall ACPICMButtonWaitWakeComplete(
        ULONG_PTR DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  _QWORD *DeviceExtension; // rax
  char v6; // dl
  int Status; // r11d
  const char *v8; // rcx
  const char *v9; // r10
  __int64 v10; // r9
  __int64 v11; // r9

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(DeviceObject);
  v6 = 0;
  Status = IoStatus->Status;
  v8 = byte_1400753D8;
  v9 = byte_1400753D8;
  if ( IoStatus->Status >= 0 )
  {
    if ( DeviceExtension )
    {
      v11 = DeviceExtension[1];
      v6 = (char)DeviceExtension;
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v8 = (const char *)DeviceExtension[76];
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v9 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x16u,
        (LPGUID)&WPP_14d801cc74893723bea673682ddc6690_Traceguids,
        Status,
        v6,
        v8,
        v9);
    }
  }
  else
  {
    if ( DeviceExtension )
    {
      v10 = DeviceExtension[1];
      v6 = (char)DeviceExtension;
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v8 = (const char *)DeviceExtension[76];
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v9 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x11u,
        0x15u,
        (LPGUID)&WPP_14d801cc74893723bea673682ddc6690_Traceguids,
        Status,
        v6,
        v8,
        v9);
    }
  }
}
