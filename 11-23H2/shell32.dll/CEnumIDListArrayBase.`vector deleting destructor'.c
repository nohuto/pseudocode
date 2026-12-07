/*
 * XREFs of ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumIDListArrayBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEnumIDListArrayBase *__fastcall CEnumIDListArrayBase::`vector deleting destructor'(
        CEnumIDListArrayBase *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
