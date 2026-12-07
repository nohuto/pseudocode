/*
 * XREFs of ?get_SourcePackageFamilyName@CAddAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddAppointmentOperation::get_SourcePackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
