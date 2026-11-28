/*
 * XREFs of ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180370DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z @ 0x1804F7584 (-s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::IsActive(COperationStatusTile *this, bool *a2)
{
  unsigned int v2; // ebx
  char IsActiveState; // al
  __int64 v5; // r11
  int v6; // r11d

  v2 = *((_DWORD *)this + 48);
  IsActiveState = CUICommandStateMachine::s_IsActiveState(v2);
  if ( !IsActiveState )
  {
    IsActiveState = CUICommandStateMachine::s_IsActiveState(*(unsigned int *)(v5 + 184));
    if ( !IsActiveState )
      IsActiveState = v2 != v6;
  }
  *a2 = IsActiveState;
  return 0LL;
}
