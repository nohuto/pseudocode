/*
 * XREFs of ?ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z
 */

__int64 __fastcall CApplicationAssociationRegistration::ExportUserAssociations(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  return ExportDefaultAssociationsXml(a2);
}
