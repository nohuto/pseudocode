/*
 * XREFs of ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144
 * Callers:
 *     PathIsSystemDrive @ 0x180034F90 (PathIsSystemDrive.c)
 *     ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ @ 0x18016D6C0 (-IsMediaRemovable@CMtPtLocal@@UEAAHXZ.c)
 *     ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ @ 0x18016D910 (-_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x18016D9E0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180307EA0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180308C04 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180309988 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x18030AE8C (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18030DC10 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     SHGetDriveMedia @ 0x180321970 (SHGetDriveMedia.c)
 *     ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x1803C07E0 (-GetAttributes@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x1803C0950 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1803C0A74 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1803C0E90 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x1803C0FB0 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1803C1230 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1803C1330 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1803C15C0 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x1803C1810 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x1803C1940 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x1803C1D70 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x1803C1E60 (-GetShellDescriptionID@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x1803C1F20 (-GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1803C2100 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsAudioCD@CMtPtLocal@@UEAAHXZ @ 0x1803C21D0 (-IsAudioCD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x1803C2200 (-IsAutorunPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x1803C2470 (-IsCDROM@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVD@CMtPtLocal@@UEAAHXZ @ 0x1803C24D0 (-IsDVD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ @ 0x1803C2510 (-IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x1803C2610 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x1803C2730 (-IsFixedDisk@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy35@CMtPtLocal@@UEAAHXZ @ 0x1803C27A0 (-IsFloppy35@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy525@CMtPtLocal@@UEAAHXZ @ 0x1803C2830 (-IsFloppy525@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1803C29E0 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x1803C2B60 (-IsMediaPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1803C2C20 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803C31F0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z @ 0x1803C34B0 (-StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z.c)
 *     ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ @ 0x1803C34E0 (-SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ.c)
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x1803C4760 (-_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z.c)
 *     ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x1803C4890 (-_GetDriveType@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1803C4A00 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1803C4B20 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803C4D68 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1803C567C (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804C0A9C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804D9750 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1804DAFE0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DB198 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::CanUseVolume(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
      return *(_DWORD *)v1 == 0;
  }
  return result;
}
