/*
 * XREFs of ?IsCaptureStream@CAudioStream@@UEAA_NXZ
 * Callers:
 *     ?IsCaptureStream@CAudioStream@@W7EAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CAudioStream::IsCaptureStream(CAudioStream *this)
{
  return (unsigned int)(*((_DWORD *)this + 105) - 1) <= 1;
}
