/*
 * XREFs of ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x180349DE4
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18034A440 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     _CApplicationAssociationRegistration::ClearUserAssociations_::_1_::dtor$0 @ 0x18034A6D1 (_CApplicationAssociationRegistration--ClearUserAssociations_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18025AE58 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param.c)
 */

void __fastcall OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity(
        OpenWithTelemetry::ClearUserAssociationsActivity *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
