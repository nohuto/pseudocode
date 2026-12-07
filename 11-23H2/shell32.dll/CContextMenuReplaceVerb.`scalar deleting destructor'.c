/*
 * XREFs of ??_GCContextMenuReplaceVerb@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECContextMenuReplaceVerb@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CContextMenuReplaceVerb@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CContextMenuReplaceVerb *__fastcall CContextMenuReplaceVerb::`scalar deleting destructor'(
        CContextMenuReplaceVerb *this,
        char a2)
{
  CContextMenuReplaceVerb::~CContextMenuReplaceVerb(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
