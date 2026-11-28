/*
 * XREFs of ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z @ 0x1801E5550
 * Callers:
 *     ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801E0710 (-AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHST.c)
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E3DA0 (-Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@.c)
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801E47D0 (-SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(
        __int64 a1,
        __int32 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  _InterlockedExchange((volatile __int32 *)(a1 + 248), a2);
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 + 32);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    (const WCHAR *)&stru_18030EBC8,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18030EBA8, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18030EC98, v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802FDD20, v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18030F168, v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18030F140, v8);
}
