/*
 * XREFs of ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18005CB58
 * Callers:
 *     ??1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x18005C67C (--1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803A0F80 (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A1050 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18005EDF0 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall SoftLandingTelemetry::PresentCreative::~PresentCreative(SoftLandingTelemetry::PresentCreative *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::PresentCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
