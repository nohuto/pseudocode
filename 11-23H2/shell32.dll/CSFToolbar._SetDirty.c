/*
 * XREFs of ?_SetDirty@CSFToolbar@@MEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_SetDirty(CSFToolbar *this, int a2)
{
  *((_DWORD *)this + 92) ^= (*((_DWORD *)this + 92) ^ (4 * a2)) & 4;
}
