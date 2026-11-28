/*
 * XREFs of _CApplicationAssociationRegistration::ClearUserAssociations_::_1_::dtor$0 @ 0x18034A6D1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationAssociationRegistration::ClearUserAssociations_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity((OpenWithTelemetry::ClearUserAssociationsActivity *)(a2 + 64));
}
