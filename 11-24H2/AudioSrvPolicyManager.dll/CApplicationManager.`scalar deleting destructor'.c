/*
 * XREFs of ??_GCApplicationManager@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationManager@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CApplicationManager *__fastcall CApplicationManager::`scalar deleting destructor'(CApplicationManager *this, char a2)
{
  CApplicationManager::~CApplicationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
