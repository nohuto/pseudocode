/*
 * XREFs of HalpQueryIommuReservedRegionInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall
 *     HalpIommuFreeDeviceId
 *     HalpIommuGetDeviceId
 *     HalpIommuLocateFromDevice
 */

__int64 __fastcall HalpQueryIommuReservedRegionInformation(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // rcx
  int DeviceId; // ebx
  __int64 v5; // r8
  __int64 (__fastcall *v6)(__int64); // rax
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  ULONG_PTR v9; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 < 0x10 )
  {
    return 3221225485LL;
  }
  v3 = *(_QWORD **)a1;
  v8 = 0LL;
  v9 = 0LL;
  DeviceId = HalpIommuGetDeviceId(v3, &v8);
  if ( DeviceId >= 0 )
  {
    DeviceId = HalpIommuLocateFromDevice(v8, &v9, v5);
    if ( DeviceId >= 0 )
    {
      if ( v9 )
      {
        v6 = *(__int64 (__fastcall **)(__int64))(v9 + 312);
        if ( v6 )
        {
          *(_BYTE *)(a1 + 8) = v6(v8);
        }
        else
        {
          DeviceId = -1073741595;
        }
      }
      else
      {
        DeviceId = -1073741810;
      }
    }
  }
  if ( v8 )
  {
    HalpIommuFreeDeviceId(v8);
  }
  return (unsigned int)DeviceId;
}
