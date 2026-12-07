/*
 * XREFs of ??_GCEnumChildIDListArray@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CEnumIDListArrayBase@@MEAA@XZ
 *     ??1CEnumIDListBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEnumChildIDListArray *__fastcall CEnumChildIDListArray::`scalar deleting destructor'(
        CEnumChildIDListArray *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
