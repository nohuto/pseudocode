/*
 * XREFs of ??_EDragData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DragData *__fastcall DragData::`vector deleting destructor'(DragData *this, char a2)
{
  DragData::~DragData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
