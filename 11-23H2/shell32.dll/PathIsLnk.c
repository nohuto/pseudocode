/*
 * XREFs of PathIsLnk
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     PathIsShortcut
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsLnk(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rax

  v1 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  ExtensionW = PathFindExtensionW(a1);
  LOBYTE(v1) = StrCmpICW(L".lnk", ExtensionW) == 0;
  return v1;
}
