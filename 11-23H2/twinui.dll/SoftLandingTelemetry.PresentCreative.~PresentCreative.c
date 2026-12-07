/*
 * XREFs of ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ
 * Callers:
 *     ??1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 * Callees:
 *     ??1?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SoftLandingTelemetry::PresentCreative::~PresentCreative(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
