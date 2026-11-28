/*
 * XREFs of ?LockScreenWidgetsPinned@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z @ 0x1801A96B8
 * Callers:
 *     ?Invoke@LockScreenWidgetPinButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A7AA0 (-Invoke@LockScreenWidgetPinButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801ADABC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18015DB44 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18018D750 (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x180198058 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B367C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPinned(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        winrt::impl **a2)
{
  __int64 v4; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v5[24]; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v6; // [rsp+60h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  memset(v5, 0, sizeof(v5));
  v4 = 8LL;
  winrt::hstring::operator=((void **)v5, a2);
  v6 = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    (__int64)&v6);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification((void **)&v4);
}
