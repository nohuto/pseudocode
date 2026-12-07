/*
 * XREFs of ?UsePostVolumeLoopback@CAudioStream@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CAudioStream::UsePostVolumeLoopback(CAudioStream *this)
{
  return *((_BYTE *)this + 624);
}
