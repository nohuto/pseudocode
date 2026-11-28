/*
 * XREFs of ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x180081710
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@Z @ 0x1800800F0 (--$_Notify@V_lambda_2951f704f8f32d9404b3ee2eb5807502_@@@-$CSingletonHelper@W4EATStateType@DataMo.c)
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180082314 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::HandleNotification(
        SystemSettings::DataModel::CInBoxATStateWatcher *this)
{
  int v1; // ebx
  char *v2; // rsi
  int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_DWORD *)this + 9);
  v2 = (char *)this - 168;
  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)((char *)this - 168),
    1);
  if ( v1 != *((_DWORD *)this + 9) )
  {
    v4 = 1;
    v5 = (unsigned int *)&v4;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::_Notify<_lambda_2951f704f8f32d9404b3ee2eb5807502_>(
      (__int64)v2,
      &v5);
  }
  v4 = 2;
  v5 = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::_Notify<_lambda_2951f704f8f32d9404b3ee2eb5807502_>(
    (__int64)v2,
    &v5);
}
