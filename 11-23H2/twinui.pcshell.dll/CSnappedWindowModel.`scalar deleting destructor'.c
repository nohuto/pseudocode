/*
 * XREFs of ??_GCSnappedWindowModel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSnappedWindowModel@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSnappedWindowModel *__fastcall CSnappedWindowModel::`scalar deleting destructor'(CSnappedWindowModel *this, char a2)
{
  CSnappedWindowModel::~CSnappedWindowModel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
