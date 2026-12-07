/*
 * XREFs of ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ
 * Callers:
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z
 *     ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(
        Settings::Internal::UnsupportedHardwareNotificationCache *this)
{
  unsigned int Key; // eax
  __int64 v2; // r8
  unsigned int v3; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !CDesktopWatermark::s_unsupportedHardwareCache )
  {
    CDesktopWatermark::s_unsupportedHardwareCache = 0LL;
    Key = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Control Panel\\UnsupportedHardwareNotificationCache",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &CDesktopWatermark::s_unsupportedHardwareCache,
            0LL);
    if ( Key )
    {
      wil::details::in1diag3::_Throw_Win32(retaddr, 121LL, v2, (const char *)Key, v3);
    }
  }
}
