/*
 * XREFs of ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x180394158
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z @ 0x180171650 (--_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ @ 0x180396C70 (-Release@CDrivesBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrivesBackgroundMenuCB@@EEAA@XZ @ 0x180393FDC (--1CDrivesBackgroundMenuCB@@EEAA@XZ.c)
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
