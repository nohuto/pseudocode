/*
 * XREFs of ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x180267A40
 * Callers:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18019F0A0 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18019F2F0 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18025CFDC (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18025D3FC (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18025D8B4 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18025D9F8 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18025FBC0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180265D84 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x180267EBC (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x18038A950 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1805BE64C (-_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1801C7156 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x180267AA0 (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 */

__int64 __fastcall _GetVolumeNameForDriveIndex(__int64 a1, unsigned __int16 *a2)
{
  int MountPoint; // ebx
  CMountPoint *v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  MountPoint = CMountPoint::GetMountPoint(a1, &v5);
  if ( MountPoint >= 0 )
  {
    MountPoint = _GetVolumeNameFromMountPoint(v5, a2, 0x104u);
    CMountPoint::Release(v5);
  }
  return (unsigned int)MountPoint;
}
