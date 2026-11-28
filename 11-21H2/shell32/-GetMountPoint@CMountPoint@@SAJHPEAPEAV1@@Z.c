/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800FDEB0
 * Callers:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800FDD78 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18020351C (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     GetFolderType @ 0x18025472C (GetFolderType.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x1802699F4 (-_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A6FF0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x1804D29C4 (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180519490 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18007470C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(unsigned int a1, struct CMountPoint **a2)
{
  unsigned int MountPointForDriveLetter; // ebx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rax

  *a2 = 0LL;
  MountPointForDriveLetter = -2147024809;
  if ( a1 <= 0x19 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v5 + 7);
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(a1, a2);
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  }
  return MountPointForDriveLetter;
}
