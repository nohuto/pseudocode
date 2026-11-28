/*
 * XREFs of ?DoGetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18007F370
 * Callers:
 *     <none>
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007FA50 (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATPersistentRunStateSetting *this,
        bool *a2)
{
  *a2 = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(*(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL));
}
