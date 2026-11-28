/*
 * XREFs of ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180054FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1806856E4 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 */

int __fastcall CMenuStaticToolbar::OnWinEvent(
        CMenuStaticToolbar *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  if ( a3 != 123 )
    return CMenuToolbarBase::OnWinEvent(this, a2, a3, a4, a5, a6);
  *a6 = CMenuStaticToolbar::_OnContextMenu(this, (unsigned __int64)a2, a5);
  return 0;
}
