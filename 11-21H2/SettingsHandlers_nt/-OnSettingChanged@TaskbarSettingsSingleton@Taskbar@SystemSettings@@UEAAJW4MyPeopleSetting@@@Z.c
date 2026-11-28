/*
 * XREFs of ?OnSettingChanged@TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAJW4MyPeopleSetting@@@Z @ 0x1801919F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@Z @ 0x180190F54 (--$_Notify@V_lambda_ef9bf926cf1ea6e8165c929277d35ea7_@@@-$CSingletonHelper@W4TaskbarSettingsNoti.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::OnSettingChanged(__int64 a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    v3 = 2;
LABEL_5:
    v4 = (unsigned int *)&v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::_Notify<_lambda_ef9bf926cf1ea6e8165c929277d35ea7_>(
      a1 - 168,
      &v4);
    return 0LL;
  }
  if ( a2 == 2 )
  {
    v3 = 3;
    goto LABEL_5;
  }
  return 0LL;
}
