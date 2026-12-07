/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 * Callers:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z
 *     SHELL32_CDBurn_IsBlankDisc2
 * Callees:
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(__int64 a1, char *a2)
{
  int MountPoint; // ebx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)a2 = 0;
  MountPoint = CMountPoint::GetMountPoint(a1, &v5);
  if ( MountPoint >= 0 )
  {
    MountPoint = _GetVolumeNameFromMountPoint(v5, a2, 0x104u);
    CMountPoint::Release(v5);
  }
  return (unsigned int)MountPoint;
}
