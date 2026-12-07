/*
 * XREFs of ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this,
        unsigned __int8 a2)
{
  return SetInboxATAutoStart(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL), a2);
}
