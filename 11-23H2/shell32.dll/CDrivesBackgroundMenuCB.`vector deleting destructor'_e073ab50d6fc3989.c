/*
 * XREFs of ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z
 *     ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ
 * Callees:
 *     ??1CDrivesBackgroundMenuCB@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDrivesBackgroundMenuCB *__fastcall CDrivesBackgroundMenuCB::`vector deleting destructor'(
        CDrivesBackgroundMenuCB *this,
        char a2)
{
  CDrivesBackgroundMenuCB::~CDrivesBackgroundMenuCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
