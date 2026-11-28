/*
 * XREFs of ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x1803926BC
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x1803926E8 (--1SharingUI@@EEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180392B5C (-Destroy@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall ModernShareTelemetry::ModernShareFlow::~ModernShareFlow(ModernShareTelemetry::ModernShareFlow *this)
{
  *(_QWORD *)this = &ModernShareTelemetry::ModernShareFlow::`vftable';
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
