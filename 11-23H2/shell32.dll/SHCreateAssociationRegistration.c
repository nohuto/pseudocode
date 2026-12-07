/*
 * XREFs of SHCreateAssociationRegistration
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
HRESULT __stdcall SHCreateAssociationRegistration(const IID *const riid, void **ppv)
{
  return CApplicationAssociationRegistration::CreateInstance((IID *)riid, ppv);
}
