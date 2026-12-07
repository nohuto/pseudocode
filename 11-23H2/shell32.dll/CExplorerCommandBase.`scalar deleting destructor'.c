/*
 * XREFs of ??_GCExplorerCommandBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExplorerCommandBase *__fastcall CExplorerCommandBase::`scalar deleting destructor'(
        CExplorerCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
