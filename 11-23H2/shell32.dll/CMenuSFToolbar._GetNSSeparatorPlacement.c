/*
 * XREFs of ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ
 * Callers:
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 * Callees:
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CMenuSFToolbar::_GetNSSeparatorPlacement(CMenuSFToolbar *this)
{
  int *v1; // rax
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rsi

  v1 = (int *)*((_QWORD *)this + 35);
  if ( !v1 )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = *v1;
  v5 = 0;
  while ( v5 < v4 )
  {
    v6 = (v4 + v5) / 2;
    if ( (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(
                         this,
                         **(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * v6)) )
    {
      v5 = v6 + 1;
    }
    else
    {
      v4 = (v4 + v5) / 2;
    }
  }
  return (unsigned int)v5;
}
