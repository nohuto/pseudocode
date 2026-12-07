/*
 * XREFs of ??_GCApplicationManager@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECApplicationManager@@OFI@EAAPEAXI@Z
 * Callees:
 *     ??1CApplicationManager@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CApplicationManager *__fastcall CApplicationManager::`scalar deleting destructor'(CApplicationManager *this, char a2)
{
  CApplicationManager::~CApplicationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
