/*
 * XREFs of ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        __int64 a2)
{
  volatile signed __int32 *v4[5]; // [rsp+20h] [rbp-28h] BYREF
  winrt::impl **v5; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  *((_QWORD *)this + 33) = a2;
  memset(&v4[1], 0, 24);
  v4[0] = (volatile signed __int32 *)7;
  v5 = (winrt::impl **)v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    &v5);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(v4);
}
