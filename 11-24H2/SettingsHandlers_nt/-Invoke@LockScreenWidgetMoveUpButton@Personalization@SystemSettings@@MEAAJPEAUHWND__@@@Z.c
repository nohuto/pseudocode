/*
 * XREFs of ?Invoke@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A7940
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockScreenWidgetsMoveUp@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A964C (-LockScreenWidgetsMoveUp@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhst.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::Invoke(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this,
        HWND a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  unsigned int v4; // r8d

  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMoveUp(
    Instance,
    (SystemSettings::Personalization::LockScreenWidgetMoveUpButton *)((char *)this + 248));
  ++*((_DWORD *)this + 72);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803747C0, v4);
  return 0LL;
}
