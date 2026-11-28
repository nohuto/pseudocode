/*
 * XREFs of ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180352600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::SetNormalIcon(CExtractIcon *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set((CExtractIcon *)((char *)this + 16), a2, a3);
}
