/*
 * XREFs of ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x18003D870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18004A00C (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CExplorerCommandBase *__fastcall CExplorerCommandBase::`scalar deleting destructor'(
        CExplorerCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x50uLL);
  return this;
}
