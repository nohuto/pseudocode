/*
 * XREFs of ?_SetDirty@CMenuSFToolbar@@MEAAXH@Z @ 0x180683710
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x180682490 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetDirty(CMenuSFToolbar *this, int a2)
{
  if ( a2 )
    *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) |= 0x80000u;
  *((_DWORD *)this + 92) ^= (*((_DWORD *)this + 92) ^ (4 * a2)) & 4;
}
