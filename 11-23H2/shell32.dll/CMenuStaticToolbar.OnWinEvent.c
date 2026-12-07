/*
 * XREFs of ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 */

__int64 __fastcall CMenuStaticToolbar::OnWinEvent(
        HWND *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        const WCHAR *a5,
        __int64 *a6)
{
  if ( a3 != 123 )
  {
    return CMenuToolbarBase::OnWinEvent(this, a2, a3, a4, a5, a6);
  }
  *a6 = CMenuStaticToolbar::_OnContextMenu((CMenuStaticToolbar *)this, (__int64)a2, (unsigned __int64)a5);
  return 0LL;
}
