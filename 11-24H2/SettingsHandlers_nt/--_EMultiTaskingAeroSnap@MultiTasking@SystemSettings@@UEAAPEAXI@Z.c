/*
 * XREFs of ??_EMultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAA@XZ @ 0x180220BE0 (--1MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::MultiTaskingAeroSnap *__fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::`vector deleting destructor'(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingAeroSnap::~MultiTaskingAeroSnap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
