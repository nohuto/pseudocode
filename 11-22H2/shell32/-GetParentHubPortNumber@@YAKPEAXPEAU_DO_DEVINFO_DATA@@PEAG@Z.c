/*
 * XREFs of ?GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z @ 0x180693D2C
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x1806941EC (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetParentHubPortNumber(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  _BYTE v6[24]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 v7; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &DEVPKEY_Device_Address, v6, &v7, 4, 0LL, 0) )
    *a3 = v7;
  else
    return GetLastError();
  return v3;
}
