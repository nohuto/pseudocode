/*
 * XREFs of ?SetDefaultIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x1801AFB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractIcon::SetDefaultIcon(CExtractIcon *this, const unsigned __int16 *a2, int a3)
{
  return CExtractIcon::IconLocation::Set((CExtractIcon *)((char *)this + 64), a2, a3);
}
