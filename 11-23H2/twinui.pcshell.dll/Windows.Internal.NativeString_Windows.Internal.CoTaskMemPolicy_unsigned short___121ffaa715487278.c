/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?RuntimeClassInitialize@RecentAppsCache@Discover@PenWorkspace@@QEAAJXZ
 * Callees:
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        BYTE **a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  LSTATUS v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF
  va_list hKeya; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(hKeya, a3);
  hKey = va_arg(va1, HKEY);
  v4 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         0,
         0x20019u,
         (PHKEY)hKeya);
  v6 = v4;
  if ( v4 > 0 )
  {
    v6 = (unsigned __int16)v4 | 0x80070000;
  }
  if ( v6 >= 0 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
           a1,
           hKey,
           v5);
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
