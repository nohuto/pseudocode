/*
 * XREFs of ?HandleNotification@InstalledVoicesCollection@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::InstalledVoicesCollection::HandleNotification(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)a2 )
  {
    SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection((SystemSettings::Speech::InstalledVoicesCollection *)(a1 - 232));
  }
  std::wstring::_Tidy_deallocate((void **)(a2 + 8));
}
