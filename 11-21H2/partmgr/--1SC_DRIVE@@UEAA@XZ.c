/*
 * XREFs of ??1SC_DRIVE@@UEAA@XZ @ 0x1C0007458
 * Callers:
 *     ??_ESC_DRIVE@@UEAAPEAXI@Z @ 0x1C0010A70 (--_ESC_DRIVE@@UEAAPEAXI@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C001F4E0 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001F778 (PmDeleteSpacesMetadata.c)
 *     ??1PM_DRIVE@@UEAA@XZ @ 0x1C00281C8 (--1PM_DRIVE@@UEAA@XZ.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0009980 (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall SC_DRIVE::~SC_DRIVE(SC_DRIVE *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &SC_DRIVE::`vftable';
  v2 = (void *)*((_QWORD *)this + 51);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)*((_QWORD *)this + 50);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  SC_DISK::~SC_DISK(this);
}
