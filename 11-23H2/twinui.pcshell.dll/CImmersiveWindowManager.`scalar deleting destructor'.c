/*
 * XREFs of ??_GCImmersiveWindowManager@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveWindowManager@@OEI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveWindowManager@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CImmersiveWindowManager *__fastcall CImmersiveWindowManager::`scalar deleting destructor'(
        CImmersiveWindowManager *this,
        char a2)
{
  CImmersiveWindowManager::~CImmersiveWindowManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
