/*
 * XREFs of ??_ECRudeWindowManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECRudeWindowManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CRudeWindowManager@@UEAA@XZ
 */

CRudeWindowManager *__fastcall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
