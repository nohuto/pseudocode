/*
 * XREFs of ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ
 *     ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z
 * Callees:
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 || !*((_DWORD *)this + 51) )
  {
    v5 = *((_DWORD *)this + 50);
    v6 = 0;
    if ( (int)GetRunningState(v5, &v6, a3, a4) >= 0 )
    {
      *((_DWORD *)this + 51) = 2 - (v6 != 0);
    }
  }
}
