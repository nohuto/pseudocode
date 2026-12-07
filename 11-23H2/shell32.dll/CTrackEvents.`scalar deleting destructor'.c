/*
 * XREFs of ??_GCTrackEvents@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrackEvents@@UEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CTrackEvents *__fastcall CTrackEvents::`scalar deleting destructor'(CTrackEvents *this, char a2)
{
  CTrackEvents::~CTrackEvents(this);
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
