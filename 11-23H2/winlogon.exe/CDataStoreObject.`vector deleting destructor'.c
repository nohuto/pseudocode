/*
 * XREFs of ??_ECDataStoreObject@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataStoreObject@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CDataStoreObject *__fastcall CDataStoreObject::`vector deleting destructor'(CDataStoreObject *this, char a2)
{
  CDataStoreObject::~CDataStoreObject(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
