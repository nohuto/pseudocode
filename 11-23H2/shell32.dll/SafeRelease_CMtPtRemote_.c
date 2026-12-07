/*
 * XREFs of ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 * Callers:
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ
 */

CMountPoint *__fastcall SafeRelease<CMtPtRemote>(CMountPoint **a1)
{
  CMountPoint *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CMountPoint *)CMountPoint::Release(result);
  }
  return result;
}
