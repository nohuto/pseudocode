/*
 * XREFs of ??_ECIDLDropTarget@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECIDLDropTarget@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CIDLDropTarget@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CIDLDropTarget *__fastcall CIDLDropTarget::`vector deleting destructor'(CIDLDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
