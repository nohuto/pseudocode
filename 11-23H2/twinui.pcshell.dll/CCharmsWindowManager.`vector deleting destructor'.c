/*
 * XREFs of ??_ECCharmsWindowManager@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCharmsWindowManager@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCharmsWindowManager *__fastcall CCharmsWindowManager::`vector deleting destructor'(
        CCharmsWindowManager *this,
        char a2)
{
  CCharmsWindowManager::~CCharmsWindowManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
