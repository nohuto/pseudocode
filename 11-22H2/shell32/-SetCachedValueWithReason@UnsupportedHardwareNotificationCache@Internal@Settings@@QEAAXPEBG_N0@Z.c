/*
 * XREFs of ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1805CE6D4
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1805CEA1C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C968 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x1805CE300 (-EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ.c)
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z @ 0x1805CE58C (-SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1805CE858 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(
        Settings::Internal::UnsupportedHardwareNotificationCache *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        BYTE *a4)
{
  const unsigned __int16 *v6; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(this);
  Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValue(v7, v6, a3);
  v8 = SHRegSetString(CDesktopWatermark::s_unsupportedHardwareCache, 0LL, L"UnsupportedReason", a4);
  if ( v8 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x4B, v9, (const char *)v8, v10);
}
