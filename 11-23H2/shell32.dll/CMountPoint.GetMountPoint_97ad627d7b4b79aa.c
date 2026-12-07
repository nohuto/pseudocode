/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 * Callers:
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z
 *     GetFolderType
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, struct CMountPoint **a2)
{
  int v3; // esi
  unsigned int MountPointForDriveLetter; // ebx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax

  *a2 = 0LL;
  v3 = a1;
  MountPointForDriveLetter = -2147024809;
  if ( (unsigned int)a1 <= 0x19 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
    CCritSecDelayInitBase::Enter(v5 + 7);
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1124) )
    {
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(v3, a2);
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  }
  return MountPointForDriveLetter;
}
