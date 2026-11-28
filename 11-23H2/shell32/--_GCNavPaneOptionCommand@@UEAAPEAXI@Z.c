/*
 * XREFs of ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x18005EA50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18005EA8C (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CNavPaneOptionCommand *__fastcall CNavPaneOptionCommand::`scalar deleting destructor'(
        CNavPaneOptionCommand *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x60uLL);
  return this;
}
