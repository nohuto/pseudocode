/*
 * XREFs of ??_GCLayoutManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLayoutManager@@EEAA@XZ
 */

CLayoutManager *__fastcall CLayoutManager::`scalar deleting destructor'(CLayoutManager *this, char a2)
{
  CLayoutManager::~CLayoutManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
