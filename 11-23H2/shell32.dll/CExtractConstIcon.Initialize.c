/*
 * XREFs of ?Initialize@CExtractConstIcon@@UEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject
 */

HRESULT __fastcall CExtractConstIcon::Initialize(LPITEMIDLIST *this, IUnknown *a2)
{
  return SHGetIDListFromObject(a2, this + 137);
}
