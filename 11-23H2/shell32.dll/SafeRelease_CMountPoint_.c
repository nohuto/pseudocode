/*
 * XREFs of ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ
 */

CMountPoint *__fastcall SafeRelease<CMountPoint>(CMountPoint **a1)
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
