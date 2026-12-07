/*
 * XREFs of ?DoGetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ
 */

void __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATPersistentRunStateSetting *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  *a2 = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
          *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
          (__int64)a2,
          a3,
          a4);
}
