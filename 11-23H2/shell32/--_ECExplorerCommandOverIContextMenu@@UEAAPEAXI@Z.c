/*
 * XREFs of ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180409770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180409670 (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 */

CExplorerCommandOverIContextMenu *__fastcall CExplorerCommandOverIContextMenu::`vector deleting destructor'(
        CExplorerCommandOverIContextMenu *this,
        char a2)
{
  CExplorerCommandOverIContextMenu::~CExplorerCommandOverIContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
