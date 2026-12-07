/*
 * XREFs of ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::HandleNotification(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // rsi
  int v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = *((_DWORD *)this + 9);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this - 232);
  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)((char *)this - 232),
    1,
    a3,
    a4);
  if ( v4 != *((_DWORD *)this + 9) )
  {
    v7 = 1;
    v8 = (unsigned int *)&v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      v5,
      &v8);
  }
  v7 = 2;
  v8 = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    v5,
    &v8);
}
