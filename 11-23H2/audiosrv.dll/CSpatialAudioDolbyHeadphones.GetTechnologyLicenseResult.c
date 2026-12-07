/*
 * XREFs of ?GetTechnologyLicenseResult@CSpatialAudioDolbyHeadphones@@UEBAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryLicenseForSpatialSubtypeAndEndpoint@AtmosCheck@@AEAAJPEBGHPEA_N@Z
 */

__int64 __fastcall CSpatialAudioDolbyHeadphones::GetTechnologyLicenseResult(
        CSpatialAudioDolbyHeadphones *this,
        unsigned __int16 *a2)
{
  __int64 result; // rax
  AtmosCheck *v3; // rcx

  result = 2147549183LL;
  if ( !byte_1801CEA80 )
  {
    return 0LL;
  }
  v3 = (AtmosCheck *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    return AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint(v3, a2, 2, 0LL);
  }
  return result;
}
