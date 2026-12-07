/*
 * XREFs of ?Release@CEnumExplorerCommandOverIContextMenu@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUICommandObject@@UEAAKXZ
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Release(__int64 a1)
{
  return CUICommandObject::Release((CUICommandObject *)(a1 - 24));
}
