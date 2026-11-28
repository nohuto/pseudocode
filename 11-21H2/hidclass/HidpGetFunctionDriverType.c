/*
 * XREFs of HidpGetFunctionDriverType @ 0x1C001410C
 * Callers:
 *     HidpRestrictAccess @ 0x1C000E230 (HidpRestrictAccess.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpGetFunctionDriverType(__int64 a1, _DWORD *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  unsigned __int32 DevicePropertyData; // eax
  ULONG v7; // [rsp+50h] [rbp+8h] BYREF
  ULONG v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v3 = 0;
  v8 = 0;
  v7 = 18;
  DevicePropertyData = IoGetDevicePropertyData(v2, &DEVPKEY_Device_Service, 0, 0, 0, 0LL, &v8, &v7);
  if ( DevicePropertyData == -1073741789 )
  {
    *a2 |= 1u;
  }
  else
  {
    if ( DevicePropertyData == -1073741772 )
      return 0;
    return DevicePropertyData;
  }
  return v3;
}
