/*
 * XREFs of ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@IconLocation@CExtractIcon@@QEAAJPEBGH@Z
 */

HRESULT __fastcall CExtractIcon::SetOpenIcon(CExtractIcon *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set((CExtractIcon *)((char *)this + 32), a2, a3);
}
