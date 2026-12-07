/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ?Cleanup@CAutoComplete@@IEAAXXZ
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ
 */

CACJobManager *__fastcall SafeRelease<CACJobManager>(CACJobManager **a1)
{
  CACJobManager *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CACJobManager *)CACJobManager::Release(result);
  }
  return result;
}
