/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
