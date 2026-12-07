/*
 * XREFs of ?GetTechnologyLicenseResult@CSpatialAudioDolbySpeakers@@UEBAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSpeakersEncoderEnabled@AtmosCheck@@QEAAJPEBG@Z
 */

__int64 __fastcall CSpatialAudioDolbySpeakers::GetTechnologyLicenseResult(CSpatialAudioDolbySpeakers *this, char *a2)
{
  __int64 result; // rax
  AtmosCheck *v3; // rcx

  result = 2147549183LL;
  if ( !byte_1801D31FA )
  {
    return 0LL;
  }
  v3 = (AtmosCheck *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    return AtmosCheck::IsSpeakersEncoderEnabled(v3, a2);
  }
  return result;
}
