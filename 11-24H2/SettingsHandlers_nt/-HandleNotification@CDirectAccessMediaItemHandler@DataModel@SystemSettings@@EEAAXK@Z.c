/*
 * XREFs of ?HandleNotification@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800FE550
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::HandleNotification(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v3 = (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208),
    (const WCHAR *)&stru_180351100,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180351150, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18035EF90, v5);
}
