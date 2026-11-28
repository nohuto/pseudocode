/*
 * XREFs of ?HandleNotification@InstalledVoicesCollection@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800C4710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ @ 0x1800C4780 (-RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::InstalledVoicesCollection::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( !*a2 )
    SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection((SystemSettings::Speech::InstalledVoicesCollection *)(a1 - 232));
  return std::wstring::_Tidy_deallocate((__int64)(a2 + 2));
}
