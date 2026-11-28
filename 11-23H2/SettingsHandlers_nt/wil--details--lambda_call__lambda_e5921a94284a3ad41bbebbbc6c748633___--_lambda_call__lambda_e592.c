/*
 * XREFs of wil::details::lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___::_lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___ @ 0x1800F2C00
 * Callers:
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured_::_1_::dtor$1 @ 0x180269608 (_SystemSettings--DataModel--CRestorePCSettingsUserInitiatedIpu--IsEnterprisePolicyConfigured_--_.c)
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfiguredAndEnabled_::_1_::dtor$1 @ 0x18026961A (_SystemSettings--DataModel--CRestorePCSettingsUserInitiatedIpu--IsEnterprisePolicyConfiguredAndE.c)
 *     _SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured_::_1_::dtor$1 @ 0x18026962C (_SystemSettings--DataModel--CRestorePCSettingsUserInitiatedIpu--IsUpdatePolicyConfi_ea_18026962C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___::_lambda_call__lambda_e5921a94284a3ad41bbebbbc6c748633___(
        _BYTE *a1)
{
  HRESULT result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    return VariantClear((VARIANTARG *)(*(_QWORD *)a1 + 16LL));
  }
  return result;
}
