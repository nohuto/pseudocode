/*
 * XREFs of ?SetOpenIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180352620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::SetOpenIcon(CExtractIcon *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set((CExtractIcon *)((char *)this + 32), a2, a3);
}
