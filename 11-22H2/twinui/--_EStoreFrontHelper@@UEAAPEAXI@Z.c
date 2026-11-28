/*
 * XREFs of ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x18008BC08
 * Callers:
 *     ??_EStoreFrontHelper@@WBI@EAAPEAXI@Z @ 0x1800F39E0 (--_EStoreFrontHelper@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1StoreFrontHelper@@UEAA@XZ @ 0x18008BC48 (--1StoreFrontHelper@@UEAA@XZ.c)
 */

StoreFrontHelper *__fastcall StoreFrontHelper::`vector deleting destructor'(StoreFrontHelper *this, char a2)
{
  StoreFrontHelper::~StoreFrontHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
