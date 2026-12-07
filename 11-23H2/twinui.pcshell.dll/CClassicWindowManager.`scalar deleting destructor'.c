/*
 * XREFs of ??_GCClassicWindowManager@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CClassicWindowManager@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CClassicWindowManager *__fastcall CClassicWindowManager::`scalar deleting destructor'(
        CClassicWindowManager *this,
        char a2)
{
  CClassicWindowManager::~CClassicWindowManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
