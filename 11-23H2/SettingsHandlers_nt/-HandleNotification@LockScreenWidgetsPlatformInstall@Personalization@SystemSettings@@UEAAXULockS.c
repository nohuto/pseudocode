/*
 * XREFs of ?HandleNotification@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180149590
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  if ( *(_DWORD *)a2 == 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_1802DA8F8,
      a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 8));
}
