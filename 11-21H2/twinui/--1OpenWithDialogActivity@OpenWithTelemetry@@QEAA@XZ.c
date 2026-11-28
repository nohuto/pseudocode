/*
 * XREFs of ??1OpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ @ 0x180259380
 * Callers:
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180259054 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802654FC (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::~OpenWithDialogActivity(
        OpenWithTelemetry::OpenWithDialogActivity *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
