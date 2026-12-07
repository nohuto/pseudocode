/*
 * XREFs of IoWMIRegistrationControl
 * Callers:
 *     DifIoWMIRegistrationControlWrapper
 *     PpmEnableWmiInterface
 *     ViDdiDriverEntry
 *     WheaInitialize
 *     WmipDriverEntry
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipDeregisterDevice
 *     WmipFindRegEntryByDevice
 *     WmipRegisterDevice
 *     WmipSetTraceNotify
 *     WmipUnreferenceRegEntry
 *     WmipUpdateRegistration
 */

NTSTATUS __stdcall IoWMIRegistrationControl(PDEVICE_OBJECT DeviceObject, ULONG Action)
{
  int v2; // ebp
  char v3; // r14
  ULONG v5; // eax
  unsigned int v6; // edi
  ULONG v7; // eax
  NTSTATUS v8; // ebx
  ULONG v10; // eax
  ULONG v12; // eax
  ULONG v13; // eax
  int *RegEntryByDevice; // rbx

  v2 = 0;
  v3 = 0;
  if ( WmipServiceDeviceObject )
  {
    v5 = Action & 0x7FFFFFFF;
    if ( (Action & 0x80000000) == 0 )
    {
      v5 = Action;
    }
    v6 = ((int)Action >> 31) & 0x80000000;
    if ( (v5 & 0x10000) != 0 )
    {
      v3 = 1;
      v2 = v5 & 0xF00000;
      v5 &= 0xFF0EFFFF;
      v6 |= v2 | 0x10000;
    }
    v7 = v5 - 1;
    if ( !v7 )
    {
      v8 = WmipRegisterDevice(DeviceObject, v6);
      if ( v3 )
      {
        WmipSetTraceNotify(DeviceObject, v2);
      }
      return v8;
    }
    v10 = v7 - 1;
    if ( !v10 )
    {
      return WmipDeregisterDevice(DeviceObject);
    }
    v12 = v10 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        RegEntryByDevice = WmipFindRegEntryByDevice(DeviceObject);
        if ( !RegEntryByDevice )
        {
          return STATUS_INVALID_PARAMETER;
        }
        KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
        _InterlockedOr(RegEntryByDevice + 12, 0x20000000u);
        KeReleaseMutex(&WmipSMMutex, 0);
        WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
        return 0;
      }
      return WmipUpdateRegistration(DeviceObject);
    }
    else
    {
      v8 = WmipDeregisterDevice(DeviceObject);
      if ( v8 < 0 )
      {
        return v8;
      }
      return WmipRegisterDevice(DeviceObject, v6);
    }
  }
  return STATUS_UNSUCCESSFUL;
}
