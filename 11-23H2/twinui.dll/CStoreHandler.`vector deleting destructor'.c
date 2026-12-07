/*
 * XREFs of ??_ECStoreHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoreHandler@@UEAA@XZ
 */

CStoreHandler *__fastcall CStoreHandler::`vector deleting destructor'(CStoreHandler *this, char a2)
{
  CStoreHandler::~CStoreHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
