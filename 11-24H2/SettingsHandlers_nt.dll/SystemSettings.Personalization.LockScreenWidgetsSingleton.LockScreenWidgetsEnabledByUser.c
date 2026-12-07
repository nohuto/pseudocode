/*
 * XREFs of ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ?GetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA_NXZ
 *     ?SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        char a2)
{
  volatile signed __int32 *v2[5]; // [rsp+20h] [rbp-28h] BYREF
  winrt::impl **v3; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 236) = a2;
  memset(&v2[1], 0, 24);
  v2[0] = (volatile signed __int32 *)1;
  v3 = (winrt::impl **)v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    &v3);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(v2);
}
