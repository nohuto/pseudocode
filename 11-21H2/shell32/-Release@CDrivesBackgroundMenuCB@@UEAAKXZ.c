/*
 * XREFs of ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ @ 0x18031FBD0
 * Callers:
 *     ?Release@CDrivesBackgroundMenuCB@@W7EAAKXZ @ 0x18013C3E0 (-Release@CDrivesBackgroundMenuCB@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18031D3C8 (--_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDrivesBackgroundMenuCB::Release(CDrivesBackgroundMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CDrivesBackgroundMenuCB::`vector deleting destructor'(this, 1);
  return v1;
}
