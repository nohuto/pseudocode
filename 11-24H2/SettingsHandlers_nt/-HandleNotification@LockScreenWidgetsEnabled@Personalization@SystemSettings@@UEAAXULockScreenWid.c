/*
 * XREFs of ?HandleNotification@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A5140
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::HandleNotification(
        __int64 a1,
        void **a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1803474C8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180347370, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", v6);
  }
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(a2);
}
