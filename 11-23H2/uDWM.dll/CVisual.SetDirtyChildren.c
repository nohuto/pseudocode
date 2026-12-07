/*
 * XREFs of ?SetDirtyChildren@CVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVisual::SetDirtyChildren(CVisual *this)
{
  *((_DWORD *)this + 22) |= 1u;
}
