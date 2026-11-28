/*
 * XREFs of ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1801C75A2
 * Callers:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1801C771A (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1805B1C00 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 */

CMountPoint *__fastcall SafeRelease<CMtPtRemote>(CMountPoint **a1)
{
  CMountPoint *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMountPoint *)CMountPoint::Release(result);
  return result;
}
