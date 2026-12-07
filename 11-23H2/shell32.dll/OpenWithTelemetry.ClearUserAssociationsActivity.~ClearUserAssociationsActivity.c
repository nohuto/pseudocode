/*
 * XREFs of ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ
 *     _CApplicationAssociationRegistration::ClearUserAssociations_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
