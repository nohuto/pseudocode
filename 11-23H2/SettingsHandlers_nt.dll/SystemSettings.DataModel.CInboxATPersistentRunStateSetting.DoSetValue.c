/*
 * XREFs of ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATPersistentRunStateSetting *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // edi
  __int64 result; // rax

  v2 = a2;
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL);
  result = SetRunningState(v3, a2, 0LL, 0);
  if ( (int)result >= 0 )
  {
    return SetInboxATAutoStart(v3, v2);
  }
  return result;
}
