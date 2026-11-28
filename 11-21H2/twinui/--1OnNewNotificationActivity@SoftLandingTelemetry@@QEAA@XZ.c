/*
 * XREFs of ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18022EEA4
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802302F4 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _CSoftLandingExperienceManager::OnNewNotification_::_1_::dtor$0 @ 0x1802303AC (_CSoftLandingExperienceManager--OnNewNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18022F7D0 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity(
        SoftLandingTelemetry::OnNewNotificationActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
