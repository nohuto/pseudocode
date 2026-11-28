/*
 * XREFs of ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ @ 0x180464F38
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1804664A0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     _CDefaultAssociationsProfileHandler::OnCreate_::_1_::dtor$0 @ 0x1804665AC (_CDefaultAssociationsProfileHandler--OnCreate_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800B2200 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate(
        OpenWithTelemetry::DefaultAssociationsOnCreate *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
