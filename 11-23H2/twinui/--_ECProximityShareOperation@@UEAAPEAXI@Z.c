/*
 * XREFs of ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x180438C80
 * Callers:
 *     ??_ECProximityShareOperation@@WBA@EAAPEAXI@Z @ 0x1800F58E0 (--_ECProximityShareOperation@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x180438C0C (--1CProximityShareOperation@@UEAA@XZ.c)
 */

CProximityShareOperation *__fastcall CProximityShareOperation::`vector deleting destructor'(
        CProximityShareOperation *this,
        char a2)
{
  CProximityShareOperation::~CProximityShareOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
