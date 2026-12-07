/*
 * XREFs of ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     memmove_0
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(RTL_SRWLOCK *this)
{
  char *i; // rdi
  SystemSettings::DataModel::SHCTheme **Ptr; // rcx
  PVOID v4; // rax
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v5, this + 38);
  for ( i = (char *)this[30].Ptr; i; --i )
  {
    Ptr = (SystemSettings::DataModel::SHCTheme **)this[29].Ptr;
    if ( *Ptr )
    {
      SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'(*Ptr);
      Ptr = (SystemSettings::DataModel::SHCTheme **)this[29].Ptr;
    }
    v4 = this[30].Ptr;
    if ( v4 )
    {
      if ( v4 != (PVOID)1 )
      {
        memmove_0(Ptr, Ptr + 1, 8 * ((__int64)v4 - 1));
      }
      --this[30].Ptr;
    }
  }
  this[27].Ptr = 0LL;
  this[26].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
