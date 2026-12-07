/*
 * XREFs of ??_ECPerfTrackProvider@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CPerfTrackProvider@@UEAAKXZ
 * Callees:
 *     ??1CPerfTrackProvider@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::`vector deleting destructor'(CPerfTrackProvider *this, char a2)
{
  CPerfTrackProvider::~CPerfTrackProvider(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
