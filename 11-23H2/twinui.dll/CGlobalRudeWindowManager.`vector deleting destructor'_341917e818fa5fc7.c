/*
 * XREFs of ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ
 */

CGlobalRudeWindowManager *__fastcall CGlobalRudeWindowManager::`vector deleting destructor'(
        CGlobalRudeWindowManager *this,
        char a2)
{
  CGlobalRudeWindowManager::~CGlobalRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
