/*
 * XREFs of ??_EMultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801938C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801932C4 (--1MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingAeroSnap::~MultiTaskingAeroSnap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
