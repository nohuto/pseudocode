/*
 * XREFs of ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1804070A4
 * Callers:
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180407474 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180407D14 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804D9750 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 */

CMountPoint *__fastcall SafeRelease<CMtPtLocal>(CMountPoint **a1)
{
  CMountPoint *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMountPoint *)CMountPoint::Release(result);
  return result;
}
