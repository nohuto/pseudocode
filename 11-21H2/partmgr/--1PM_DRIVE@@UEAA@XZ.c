/*
 * XREFs of ??1PM_DRIVE@@UEAA@XZ @ 0x1C00281C8
 * Callers:
 *     ??_GPM_DRIVE@@UEAAPEAXI@Z @ 0x1C000FB70 (--_GPM_DRIVE@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0007458 (--1SC_DRIVE@@UEAA@XZ.c)
 */

void __fastcall PM_DRIVE::~PM_DRIVE(PM_DRIVE *this)
{
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE(this);
}
