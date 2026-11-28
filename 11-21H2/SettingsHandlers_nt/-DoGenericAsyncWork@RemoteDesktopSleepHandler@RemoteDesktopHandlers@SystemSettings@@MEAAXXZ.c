/*
 * XREFs of ?DoGenericAsyncWork@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x1801D1EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::DoGenericAsyncWork(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsCheckBoxChecked", a3);
}
