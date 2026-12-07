/*
 * XREFs of ??_ECSortOrderCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSortOrderCommand *__fastcall CSortOrderCommand::`vector deleting destructor'(CSortOrderCommand *this, char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
