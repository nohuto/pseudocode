/*
 * XREFs of ?IsLazyPeriodicityClient@CAudioStream@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CAudioStream::IsLazyPeriodicityClient(CAudioStream *this)
{
  return *((_DWORD *)this + 106) == 2;
}
