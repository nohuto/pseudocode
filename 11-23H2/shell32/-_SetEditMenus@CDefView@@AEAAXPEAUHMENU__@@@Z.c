/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180383984
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180381CF0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800AF2B8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801B3C2C (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_SetEditMenus(CDefView *this, HMENU hMenu)
{
  UINT *v4; // rdi
  __int64 v5; // rbp
  UINT v6; // r14d

  v4 = (UINT *)&unk_180775268;
  v5 = 3LL;
  v6 = CDefView::_ShowingView((IUnknown **)this) == 0;
  do
  {
    EnableMenuItem(hMenu, *v4++, v6);
    --v5;
  }
  while ( v5 );
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)) & 0x40) != 0 )
  {
    EnableMenuItem(hMenu, 0x7023u, 1u);
    EnableMenuItem(hMenu, 0x7024u, 1u);
  }
  if ( (unsigned int)CDefView::_IsItemCountPending(this) )
  {
    EnableMenuItem(hMenu, 0x7023u, 1u);
    EnableMenuItem(hMenu, 0x7024u, 1u);
  }
}
