/*
 * XREFs of IommuDeviceCreate
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuFreeDeviceId
 *     IommupCreateDeviceId
 */

__int64 __fastcall IommuDeviceCreate(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  int DeviceId; // edi
  void *Src; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  Src = 0LL;
  v9 = 0LL;
  DeviceId = IommupCreateDeviceId(a1, (__int64)a2, (__int64 *)&Src);
  if ( DeviceId >= 0 )
  {
    DeviceId = HalpIommuCreateDevice((__int64)Src, a1, a2, 0, &v9);
    if ( DeviceId >= 0 )
    {
      *a3 = v9;
      return (unsigned int)DeviceId;
    }
    if ( v9 )
    {
      HalpIommuDeleteDevice((__int64 *)v9);
    }
  }
  if ( Src )
  {
    HalpIommuFreeDeviceId((__int64)Src);
  }
  return (unsigned int)DeviceId;
}
