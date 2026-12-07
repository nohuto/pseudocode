/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_ShowingView@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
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
