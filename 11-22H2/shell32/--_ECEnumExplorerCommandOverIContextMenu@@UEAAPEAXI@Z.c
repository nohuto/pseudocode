/*
 * XREFs of ??_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180409F10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180409DE4 (--1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 */

CEnumExplorerCommandOverIContextMenu *__fastcall CEnumExplorerCommandOverIContextMenu::`vector deleting destructor'(
        CEnumExplorerCommandOverIContextMenu *this,
        char a2)
{
  CEnumExplorerCommandOverIContextMenu::~CEnumExplorerCommandOverIContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
