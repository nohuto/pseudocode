/*
 * XREFs of ?TabletModeAvailabilityChanged@ShellModeToggle@ShellMode@SystemSettings@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::ShellMode::ShellModeToggle::TabletModeAvailabilityChanged(
        SystemSettings::ShellMode::ShellModeToggle *this,
        int a2)
{
  *((_DWORD *)this + 4) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::ShellMode::ShellModeToggle *)((char *)this - 240),
    (const unsigned __int16 *)&stru_180347370);
}
