/*
 * XREFs of ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800DFBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045EB8 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x18027A020 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this)
{
  unsigned int v1; // ebx
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = SetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL));
  v4 = 2;
  v3 = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
    (unsigned __int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v3);
  return v1;
}
