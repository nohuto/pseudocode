/*
 * XREFs of ?DoGetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800DF930
 * Callers:
 *     <none>
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x1800E025C (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATPersistentRunStateSetting *this,
        bool *a2)
{
  *a2 = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
          *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
          0);
}
