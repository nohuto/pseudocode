/*
 * XREFs of ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        __int64 a2)
{
  unsigned __int8 v2; // bp
  unsigned int v4; // esi
  __int64 v5; // r8
  __int64 v6; // r9
  char ATRunningState; // al
  int v8; // edi
  __int64 v10; // r8
  __int64 v11; // r9

  v2 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATRunningStateSetting *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    a2);
  v4 = SetRunningState(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL), v2, 0LL, 0);
  ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                     *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                     1,
                     v5,
                     v6);
  v8 = 5;
  while ( ATRunningState != v2 )
  {
    if ( !v8-- )
    {
      return v4;
    }
    Sleep(0x64u);
    ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                       *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                       1,
                       v10,
                       v11);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATRunningStateSetting *, _QWORD))(*(_QWORD *)this + 168LL))(
    this,
    0LL);
  return v4;
}
