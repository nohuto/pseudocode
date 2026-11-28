/*
 * XREFs of ??_ECRudeWindowManager@@UEAAPEAXI@Z @ 0x18004FD20
 * Callers:
 *     ??_ECRudeWindowManager@@WCI@EAAPEAXI@Z @ 0x1800F11E0 (--_ECRudeWindowManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x18004F1AC (--1CRudeWindowManager@@UEAA@XZ.c)
 */

CRudeWindowManager *__fastcall CRudeWindowManager::`vector deleting destructor'(CRudeWindowManager *this, char a2)
{
  CRudeWindowManager::~CRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
