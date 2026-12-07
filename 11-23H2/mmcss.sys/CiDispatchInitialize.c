/*
 * XREFs of CiDispatchInitialize
 * Callers:
 *     CsInitialize
 * Callees:
 *     WPP_SF_Zd
 *     WPP_SF_Zq
 */

NTSTATUS __fastcall CiDispatchInitialize(_DRIVER_OBJECT *a1)
{
  NTSTATUS result; // eax
  NTSTATUS v2; // ebx
  __int64 DeviceCharacteristics; // [rsp+20h] [rbp-28h]

  a1->FastIoDispatch = (PFAST_IO_DISPATCH)&CiFastIoDispatch;
  a1->MajorFunction[0] = (PDRIVER_DISPATCH)CiDispatchCreate;
  a1->MajorFunction[18] = (PDRIVER_DISPATCH)CiDispatchCleanup;
  a1->MajorFunction[2] = (PDRIVER_DISPATCH)CiDispatchClose;
  a1->DriverUnload = (PDRIVER_UNLOAD)CiDriverUnload;
  result = IoCreateDevice(a1, 0, (PUNICODE_STRING)0x1C0010020LL, FILE_DEVICE_UNKNOWN, 0x20000u, 0, &CiDeviceObject);
  v2 = result;
  if ( result >= 0 )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_Zq(WPP_GLOBAL_Control->Logger);
    }
    return v2;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(DeviceCharacteristics) = result;
    WPP_SF_Zd(
      WPP_GLOBAL_Control->Logger,
      0x14u,
      (__int64)&WPP_37e2a5d79757317e233be7546541e116_Traceguids,
      (const wchar_t *)0x1C0010020LL,
      DeviceCharacteristics);
    return v2;
  }
  return result;
}
