/*
 * XREFs of ??_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEnumExplorerCommandOverIContextMenu *__fastcall CEnumExplorerCommandOverIContextMenu::`vector deleting destructor'(
        CEnumExplorerCommandOverIContextMenu *this,
        char a2)
{
  CEnumExplorerCommandOverIContextMenu::~CEnumExplorerCommandOverIContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
