/*
 * XREFs of ?SetShortcutIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x180352640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::SetShortcutIcon(CExtractIcon *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set((CExtractIcon *)((char *)this + 48), a2, a3);
}
