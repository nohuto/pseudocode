/*
 * XREFs of ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180351E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::SetShortcutIcon(CExtractIcon *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set((CExtractIcon *)((char *)this + 48), a2, a3);
}
