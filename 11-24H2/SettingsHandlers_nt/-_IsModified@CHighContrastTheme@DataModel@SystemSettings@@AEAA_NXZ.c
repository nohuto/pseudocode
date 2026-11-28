/*
 * XREFs of ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800B2554
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800AD36C (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AECB0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800B0F54 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x1800B2E00 (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005B1CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800653A8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsModified(RTL_SRWLOCK *this)
{
  char v2; // bl
  unsigned int i; // edx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, this + 44);
  for ( i = 0; i < 8; ++i )
  {
    if ( LODWORD(this[i + 35].Ptr) != HIDWORD(this[i + 35].Ptr) )
    {
      v2 = 1;
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return v2;
}
