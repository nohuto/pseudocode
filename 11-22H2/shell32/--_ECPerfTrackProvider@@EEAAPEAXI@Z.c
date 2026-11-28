/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1801ABBB0
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801AC9C0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800E39B0 (-__global_delete@@YAXPEAX_K@Z.c)
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x18032B5A0 (--1CPerfTrackProvider@@EEAA@XZ.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __global_delete(this);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
