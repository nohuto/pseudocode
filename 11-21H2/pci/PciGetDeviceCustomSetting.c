/*
 * XREFs of PciGetDeviceCustomSetting @ 0x1C004556C
 * Callers:
 *     PciGetDeviceCustomSettings @ 0x1C0045008 (PciGetDeviceCustomSettings.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C004E1A0 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetDeviceCustomSetting(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 v3; // rbx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 128);
  Handle = 0LL;
  v3 = 0LL;
  v8 = 0LL;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &Handle) >= 0 )
  {
    PciGetRegistryValue(a2, (__int64)&v8, (__int64)&v7);
    v3 = v8;
  }
  if ( Handle )
    ZwClose(Handle);
  return v3;
}
