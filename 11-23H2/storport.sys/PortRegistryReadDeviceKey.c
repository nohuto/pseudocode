/*
 * XREFs of PortRegistryReadDeviceKey
 * Callers:
 *     RaidInitializeAdapter
 *     RaidRegGetDeviceDumpCustomGPLogPage
 *     RaidUnitGet1667DeviceRegistryValue
 *     RaidUnitGetInitialTimestamp
 *     RaidUnitGetPowerCycleCount
 *     ShimGetMsftId
 *     StorAdapterDeviceRegistryKeyProxy
 * Callees:
 *     PortRegistryReadWithHandle
 */

__int64 __fastcall PortRegistryReadDeviceKey(
        _DEVICE_OBJECT *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6)
{
  _DWORD *v6; // rdi
  int v10; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-18h] BYREF

  v6 = a6;
  Handle = 0LL;
  LODWORD(a6) = *a6;
  v10 = IoOpenDeviceRegistryKey(a1, 1u, 0x20019u, &Handle);
  if ( v10 >= 0 )
  {
    v10 = PortRegistryReadWithHandle(Handle, a2, a3, a4, a5, &a6);
    ZwClose(Handle);
    if ( v10 >= 0 )
    {
      *v6 = (_DWORD)a6;
    }
  }
  return (unsigned int)v10;
}
