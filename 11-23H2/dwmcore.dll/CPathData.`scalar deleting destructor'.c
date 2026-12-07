/*
 * XREFs of ??_GCPathData@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPathData@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPathData *__fastcall CPathData::`scalar deleting destructor'(CPathData *this, char a2)
{
  CPathData::~CPathData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
