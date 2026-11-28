/*
 * XREFs of ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1801082F0
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800FD93C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x1802557E8 (--1-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180258A7C (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180346758 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1804D9528 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804D9FC0 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DB198 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800732C8 (-Release@CMountPoint@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(CMountPoint **a1)
{
  CMountPoint *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CMountPoint::Release(v1);
  }
  return result;
}
