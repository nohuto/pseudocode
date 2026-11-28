/*
 * XREFs of ?ClearDeviceStage@@YAJPEBG@Z @ 0x18035B2EC
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362D10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180438060 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClearDeviceStage(const unsigned __int16 *a1)
{
  int DeviceProperties; // ebx
  LSTATUS v2; // eax
  LSTATUS v3; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[336]; // [rsp+50h] [rbp-B0h] BYREF

  ppv[0] = 0LL;
  DeviceProperties = GetDeviceProperties(a1, ppv);
  if ( DeviceProperties >= 0 )
  {
    pv = 0LL;
    DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv[0] + 48LL))(
                         ppv[0],
                         L"DeviceHandlers",
                         &pv);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = StringCchPrintfW(
                           SubKey,
                           335LL,
                           L"%s%s",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                           pv);
      if ( DeviceProperties >= 0 )
      {
        v2 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20006u, &hKey);
        DeviceProperties = v2;
        if ( v2 > 0 )
          DeviceProperties = (unsigned __int16)v2 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          v3 = RegDeleteValueW(hKey, L"DXPDeviceCPLDefault");
          DeviceProperties = v3;
          if ( v3 > 0 )
            DeviceProperties = (unsigned __int16)v3 | 0x80070000;
          RegCloseKey(hKey);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
  return (unsigned int)DeviceProperties;
}
