/*
 * XREFs of ??_GCTrackEvents@@UEAAPEAXI@Z @ 0x18032B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800E39B0 (-__global_delete@@YAXPEAX_K@Z.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x18032B5DC (--1CTrackEvents@@UEAA@XZ.c)
 */

CTrackEvents *__fastcall CTrackEvents::`scalar deleting destructor'(CTrackEvents *this, char a2)
{
  CTrackEvents::~CTrackEvents(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __global_delete(this);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
