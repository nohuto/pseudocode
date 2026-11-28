/*
 * XREFs of ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x180393938
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z @ 0x180171BA0 (--_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ @ 0x180396450 (-Release@CDrivesBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrivesBackgroundMenuCB@@EEAA@XZ @ 0x1803937BC (--1CDrivesBackgroundMenuCB@@EEAA@XZ.c)
 */

CDrivesBackgroundMenuCB *__fastcall CDrivesBackgroundMenuCB::`vector deleting destructor'(
        CDrivesBackgroundMenuCB *this,
        char a2)
{
  CDrivesBackgroundMenuCB::~CDrivesBackgroundMenuCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
