/*
 * XREFs of ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x18008BAF8
 * Callers:
 *     ??_EStoreFrontHelper@@WBI@EAAPEAXI@Z @ 0x1800F3360 (--_EStoreFrontHelper@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1StoreFrontHelper@@UEAA@XZ @ 0x18008BB38 (--1StoreFrontHelper@@UEAA@XZ.c)
 */

StoreFrontHelper *__fastcall StoreFrontHelper::`vector deleting destructor'(StoreFrontHelper *this, char a2)
{
  StoreFrontHelper::~StoreFrontHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
