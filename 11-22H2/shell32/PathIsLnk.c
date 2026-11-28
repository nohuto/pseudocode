/*
 * XREFs of PathIsLnk @ 0x1801A57C8
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800BBF80 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     PathIsShortcut @ 0x1802A4884 (PathIsShortcut.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1802B4AB0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A5830 (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A7404 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsLnk(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rax

  v1 = 0;
  if ( !a1 )
    return 0LL;
  ExtensionW = PathFindExtensionW(a1);
  LOBYTE(v1) = StrCmpICW(L".lnk", ExtensionW) == 0;
  return v1;
}
