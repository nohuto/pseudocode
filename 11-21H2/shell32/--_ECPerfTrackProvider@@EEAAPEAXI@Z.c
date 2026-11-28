/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1802D8900
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x180169190 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800EEED0 (-__global_delete@@YAXPEAX_K@Z.c)
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x1802D2D04 (--1CPerfTrackProvider@@EEAA@XZ.c)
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
