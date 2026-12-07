/*
 * XREFs of ??$HandleViewCreationFailure@PEBGAEA_KAEAJAEAJ@CAppManagerTelemetry@@SAX$$QEAPEBGAEA_KAEAJ2@Z
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callees:
 *     ?get@?$static_lazy@VCAppManagerTelemetry@@@details@wil@@QEAAPEAVCAppManagerTelemetry@@P6AXXZ@Z
 *     ?HandleViewCreationFailure_@CAppManagerTelemetry@@QEAAXPEBG_KJJ@Z
 *     ?IsEnabled@CAppManagerTelemetry@@SA_NE_K@Z
 */

void __fastcall CAppManagerTelemetry::HandleViewCreationFailure<unsigned short const *,unsigned __int64 &,long &,long &>(
        const unsigned __int16 **a1,
        __int64 *a2,
        int *a3,
        int *a4)
{
  __int64 v8; // rcx
  CAppManagerTelemetry *v9; // rcx

  if ( CAppManagerTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<CAppManagerTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_8127ed7c5a5c4820bb697a3afc89f3a5_::_lambda_invoker_cdecl_);
    CAppManagerTelemetry::HandleViewCreationFailure_(v9, *a1, *a2, *a3, *a4);
  }
}
