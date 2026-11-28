/*
 * XREFs of PciGetUsb4NhiNameFromReferenceString @ 0x1C0049168
 * Callers:
 *     PciUsb4NhiDriverNotificationCallback @ 0x1C001C360 (PciUsb4NhiDriverNotificationCallback.c)
 *     Usb4NhiDriverNotificationCallback @ 0x1C006AA80 (Usb4NhiDriverNotificationCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     RtlStringCchLengthW @ 0x1C000DEF8 (RtlStringCchLengthW.c)
 *     memmove @ 0x1C000E180 (memmove.c)
 */

__int64 __fastcall PciGetUsb4NhiNameFromReferenceString(int a1, __int64 a2, __int64 a3, void *a4)
{
  NTSTATUS DeviceInterfacePropertyData; // ebx
  wchar_t *v7; // rax
  const wchar_t *v8; // rdi
  wchar_t *v9; // rax
  size_t v10; // rdx
  const wchar_t *v11; // r11
  size_t v12; // r8
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Str[256]; // [rsp+60h] [rbp-A0h] BYREF

  v14 = 0;
  pcchLength = 0LL;
  v16[0] = 0;
  DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                  a2,
                                  &DEVPKEY_DeviceInterface_ReferenceString,
                                  0LL,
                                  0LL,
                                  512,
                                  Str,
                                  v16,
                                  &v14);
  if ( DeviceInterfacePropertyData >= 0 )
  {
    if ( v14 != 18 )
      return (unsigned int)-1073741811;
    v7 = wcsstr(Str, L"^");
    if ( !v7 )
      return (unsigned int)-1073741811;
    v8 = v7 + 1;
    v9 = wcsstr(v7 + 1, L"^");
    if ( !v9 )
      return (unsigned int)-1073741811;
    *v9 = 0;
    if ( a1 != 2 )
    {
      if ( a1 != 1 )
        return (unsigned int)-1073741811;
      DeviceInterfacePropertyData = RtlStringCchLengthW(v8, v10, &pcchLength);
      if ( DeviceInterfacePropertyData < 0 )
        return (unsigned int)DeviceInterfacePropertyData;
      v12 = pcchLength;
      if ( !pcchLength )
        return (unsigned int)-1073741811;
      v11 = v8;
      goto LABEL_14;
    }
    DeviceInterfacePropertyData = RtlStringCchLengthW(v9 + 1, v10, &pcchLength);
    if ( DeviceInterfacePropertyData >= 0 )
    {
      v12 = pcchLength;
      if ( !pcchLength )
        return (unsigned int)-1073741811;
LABEL_14:
      if ( v12 + 1 <= 0x100 )
      {
        memmove(a4, v11, 2 * v12 + 2);
        return (unsigned int)DeviceInterfacePropertyData;
      }
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)DeviceInterfacePropertyData;
}
