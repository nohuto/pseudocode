/*
 * XREFs of ??0PM_DRIVE@@QEAA@XZ @ 0x1C00202F8
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C0020328 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C00205BC (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C0006F40 (--0SC_DRIVE@@QEAA@XZ.c)
 */

PM_DRIVE *__fastcall PM_DRIVE::PM_DRIVE(PM_DRIVE *this)
{
  SC_DRIVE::SC_DRIVE(this);
  *((_QWORD *)this + 73) = 0LL;
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  return this;
}
