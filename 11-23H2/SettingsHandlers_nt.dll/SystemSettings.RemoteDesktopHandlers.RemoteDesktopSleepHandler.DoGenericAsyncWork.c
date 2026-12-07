/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180314968);
}
