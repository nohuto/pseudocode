/*
 * XREFs of ?get_SourcePackageFamilyName@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180193250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::get_SourcePackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[10], a2);
}
