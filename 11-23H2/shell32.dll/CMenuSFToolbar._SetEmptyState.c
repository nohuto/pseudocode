/*
 * XREFs of ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z
 * Callers:
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetEmptyState(CMenuSFToolbar *this, int a2)
{
  int v2; // eax
  int v3; // r8d
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax

  v2 = *((_DWORD *)this + 124);
  v3 = *((_DWORD *)this + 106) & 4;
  if ( a2 )
  {
    v4 = v2 & 0xFFFFFFF6 | 8;
    *((_DWORD *)this + 124) = v4;
    if ( !v3 )
    {
      return;
    }
    v5 = v4 | 0x10000;
  }
  else
  {
    v6 = v2 & 0xFFFFFFF7;
    *((_DWORD *)this + 124) = v6;
    if ( !v3 )
    {
      return;
    }
    v5 = v6 & 0xFFFEFFFF;
  }
  *((_DWORD *)this + 124) = v5;
}
