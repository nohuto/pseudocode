/*
 * XREFs of ??_ECContextMenuRenameVerb@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContextMenuRenameVerb@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CContextMenuRenameVerb *__fastcall CContextMenuRenameVerb::`vector deleting destructor'(
        CContextMenuRenameVerb *this,
        char a2)
{
  CContextMenuRenameVerb::~CContextMenuRenameVerb(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
