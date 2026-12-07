/*
 * XREFs of ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z
 * Callers:
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValue(
        Settings::Internal::UnsupportedHardwareNotificationCache *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  unsigned int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int lpData; // [rsp+20h] [rbp-58h]
  unsigned int lpDataa; // [rsp+20h] [rbp-58h]
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = a3;
  Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(this);
  *(_DWORD *)Data = v3;
  hKey = 0LL;
  v4 = RegSetValueExW(CDesktopWatermark::s_unsupportedHardwareCache, L"SV2", 0, 4u, Data, 4u);
  if ( v4 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, 83LL, v5, (const char *)v4, lpData);
  }
  hKey = 0LL;
  v6 = RegCreateKeyExW(CDesktopWatermark::s_unsupportedHardwareCache, L"Cached", 0, 0LL, 1u, 0x2001Fu, 0LL, &hKey, 0LL);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, 85LL, v7, (const char *)v6, lpDataa);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
}
