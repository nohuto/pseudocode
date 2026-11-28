/*
 * XREFs of ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x180434620
 * Callers:
 *     ??_ECProximityShareOperation@@WBA@EAAPEAXI@Z @ 0x1800DA150 (--_ECProximityShareOperation@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1804345B0 (--1CProximityShareOperation@@UEAA@XZ.c)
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
