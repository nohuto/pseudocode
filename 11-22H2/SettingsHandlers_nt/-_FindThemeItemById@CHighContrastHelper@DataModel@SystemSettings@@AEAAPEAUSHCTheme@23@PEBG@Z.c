/*
 * XREFs of ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@23@PEBG@Z @ 0x18006A618
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180068CD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006AA00 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3D8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6DC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

struct SystemSettings::DataModel::SHCTheme *__fastcall SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
        RTL_SRWLOCK *this,
        const WCHAR *a2)
{
  __int64 v4; // rdi
  PVOID Ptr; // rbp
  unsigned __int64 i; // rbx
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v8, this + 38);
  Ptr = this[30].Ptr;
  for ( i = 0LL; i < (unsigned __int64)Ptr; ++i )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this[29].Ptr + i) + 8LL) + 256LL), -1, a2, -1, 1) == 2 )
    {
      v4 = *((_QWORD *)this[29].Ptr + i);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return (struct SystemSettings::DataModel::SHCTheme *)v4;
}
