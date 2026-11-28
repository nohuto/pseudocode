/*
 * XREFs of ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A5A0 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathGetClusterSize @ 0x1801ABD52 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1801AFC40 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z @ 0x1801C757E (--$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1801C75A2 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x1801D6770 (-_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802647DC (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x180265C40 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1802679F0 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x180267A50 (-_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z.c)
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 *     PathIsSystemDrive @ 0x1802A48EC (PathIsSystemDrive.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A9540 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1802AC5A0 (-_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1802AC6D8 (-_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z.c)
 *     CMtPt_IsSlow @ 0x1802D36E0 (CMtPt_IsSlow.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1803124D4 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x18035A400 (--1CAutoPlayParams@@MEAA@XZ.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18039379C (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CFileSystemDriveProps@@UEAA@XZ @ 0x180393810 (--1CFileSystemDriveProps@@UEAA@XZ.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180393D7C (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180394444 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180396CD8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x1803981C0 (SHGetDriveMedia.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180438940 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18043CE9C (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ??_GEjectParams@@QEAAPEAXI@Z @ 0x180440A80 (--_GEjectParams@@QEAAPEAXI@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180443C0C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180443D98 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x180444680 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x18048B1C0 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x18048B2D8 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18048C634 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18048CFD8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18048D1F8 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053A3B0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180545378 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x18056A4EC (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z @ 0x180572528 (-Attach@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x180572780 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180572C58 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805732FC (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805735C0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18057403C (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x180574734 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1805750A0 (-_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805B1A30 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805B1B1C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B1FE4 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::Release(CMountPoint *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CMountPoint *, __int64))this)(this, 1LL);
  return v1;
}
