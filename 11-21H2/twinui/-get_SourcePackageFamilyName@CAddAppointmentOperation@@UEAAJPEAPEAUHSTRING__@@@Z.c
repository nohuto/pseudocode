/*
 * XREFs of ?get_SourcePackageFamilyName@CAddAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180161CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddAppointmentOperation::get_SourcePackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
