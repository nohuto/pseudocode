/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        SystemSettings::DataModel::CSettingBase *CallbackContext)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(CallbackContext, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(CallbackContext, (const unsigned __int16 *)&stru_1803539D8);
  return 0LL;
}
