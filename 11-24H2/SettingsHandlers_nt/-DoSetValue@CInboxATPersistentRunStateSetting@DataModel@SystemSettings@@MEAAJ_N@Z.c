/*
 * XREFs of ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800DFBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045EB8 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x1800E025C (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 *     ?GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800E05C4 (-GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18027A020 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18027A214 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATPersistentRunStateSetting *this,
        __int64 a2)
{
  char v3; // si
  __int64 v4; // rdx
  unsigned int v5; // edi
  int v6; // ebp
  char ATRunningState; // al
  int v8; // edi
  struct SystemSettings::DataModel::ATRunningStateSingletonHelper *Instance; // rax
  unsigned int *v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATPersistentRunStateSetting *, __int64))(*(_QWORD *)this
                                                                                                  + 168LL))(
    this,
    a2);
  LOBYTE(v4) = v3;
  v5 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL);
  v6 = SetRunningState(v5, v4, 0LL, 0LL);
  if ( v6 >= 0 )
    v6 = SetInboxATAutoStart(v5);
  ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                     *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                     1);
  v8 = 5;
  while ( ATRunningState != v3 )
  {
    if ( !v8-- )
      goto LABEL_8;
    Sleep(0x64u);
    ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                       *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                       1);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATPersistentRunStateSetting *, _QWORD))(*(_QWORD *)this
                                                                                                 + 168LL))(
    this,
    0LL);
LABEL_8:
  Instance = SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance();
  v13 = 0;
  v12 = (unsigned int *)&v13;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
    (unsigned __int64)Instance,
    &v12);
  return (unsigned int)v6;
}
