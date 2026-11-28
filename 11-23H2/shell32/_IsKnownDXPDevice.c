/*
 * XREFs of _IsKnownDXPDevice @ 0x18035F554
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180361D0C (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x180436C30 (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180437840 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsKnownDXPDevice(unsigned __int16 *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // edi
  int DeviceProperties; // ebx
  LSTATUS v8; // eax
  struct IAutoplayDeviceHandler *v10; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-10h] BYREF

  v6 = 0;
  *a3 = 0;
  *a2 = 0;
  v10 = 0LL;
  DeviceProperties = CAutoplayDeviceHandler::Create(&v10, a1);
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v10 + 40LL))(v10);
    if ( DeviceProperties >= 0 )
    {
      ppv = 0LL;
      DeviceProperties = GetDeviceProperties(a1, &ppv);
      if ( DeviceProperties >= 0 )
      {
        pv = 0LL;
        DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 48LL))(
                             ppv,
                             L"DeviceHandlers",
                             &pv);
        if ( DeviceProperties >= 0 )
        {
          v8 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0LL,
                 0,
                 0x20006u,
                 0LL,
                 &hKey,
                 0LL);
          DeviceProperties = v8;
          if ( v8 > 0 )
            DeviceProperties = (unsigned __int16)v8 | 0x80070000;
          if ( DeviceProperties >= 0 )
          {
            if ( SHRegGetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", &v13) < 0 )
            {
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 2);
            }
            else
            {
              *a3 = v13 == 1;
              LOBYTE(v6) = v13 != 2;
              *a2 = v6;
            }
            RegCloseKey(hKey);
          }
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return (unsigned int)DeviceProperties;
}
