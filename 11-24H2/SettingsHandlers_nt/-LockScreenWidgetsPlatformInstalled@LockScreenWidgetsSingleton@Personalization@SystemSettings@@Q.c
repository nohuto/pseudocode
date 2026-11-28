/*
 * XREFs of ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x1801A9740
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180195FDC (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x1801B0120 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 *     std::_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call @ 0x1801B2E80 (std--_Func_impl_no_alloc__lambda_6ec5c15f7f90d09c667f7b1158aeb01e__void_winrt--Wind_ea_1801B2E80.c)
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18018D750 (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x180198058 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        char a2)
{
  void *v2[5]; // [rsp+20h] [rbp-28h] BYREF
  void **v3; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 232) = a2;
  memset(&v2[1], 0, 24);
  v2[0] = (void *)1;
  v3 = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    (__int64)&v3);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(v2);
}
