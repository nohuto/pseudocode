/*
 * XREFs of ??1OpenWithDialogActivity@OpenWithTelemetry@@QEAA@XZ @ 0x18026E460
 * Callers:
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x18026E100 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18027C8CC (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OpenWithTelemetry::OpenWithDialogActivity::~OpenWithDialogActivity(
        OpenWithTelemetry::OpenWithDialogActivity *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
