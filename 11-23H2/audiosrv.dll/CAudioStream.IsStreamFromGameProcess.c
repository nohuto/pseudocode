/*
 * XREFs of ?IsStreamFromGameProcess@CAudioStream@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CAudioStream::IsStreamFromGameProcess(CAudioStream *this)
{
  return *((_BYTE *)this + 576);
}
