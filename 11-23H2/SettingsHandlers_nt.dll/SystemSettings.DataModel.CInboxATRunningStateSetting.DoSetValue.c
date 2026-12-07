/*
 * XREFs of ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        unsigned __int8 a2)
{
  return SetRunningState(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL), a2, 0LL, 0);
}
