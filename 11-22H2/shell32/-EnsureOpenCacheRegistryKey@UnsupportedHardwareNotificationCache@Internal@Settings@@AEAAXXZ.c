/*
 * XREFs of ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x1805CE300
 * Callers:
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z @ 0x1805CE58C (-SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1805CE6D4 (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z @ 0x1805CE734 (-TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@.c)
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1805CE858 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(
        Settings::Internal::UnsupportedHardwareNotificationCache *this)
{
  unsigned int Key; // eax
  unsigned int v2; // r8d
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
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x79, v2, (const char *)Key, v3);
  }
}
