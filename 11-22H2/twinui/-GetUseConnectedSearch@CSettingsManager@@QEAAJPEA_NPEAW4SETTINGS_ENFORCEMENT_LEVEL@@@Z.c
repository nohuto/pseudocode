/*
 * XREFs of ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801DC934
 * Callers:
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801BA010 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x1801DDB14 (-_GetFamilySafetyLevel@CSettingsManager@@AEAA-AW4SearchRestriction@Internal@FamilySafety@Windows.c)
 */

__int64 __fastcall CSettingsManager::GetUseConnectedSearch(
        RTL_SRWLOCK *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v6; // eax
  int v7; // edi
  char Ptr; // al
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)CSettingsManager::_GetFamilySafetyLevel(this) == 2 )
  {
    *(_DWORD *)a3 = 6;
    *a2 = 0;
  }
  else
  {
    v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
    v7 = 0;
    if ( v6 < 0 )
    {
      AcquireSRWLockShared(this + 3);
      Ptr = (char)this[11].Ptr;
      LOBYTE(v7) = BYTE5(this[12].Ptr) == 0;
      v10 = this + 3;
      *(_DWORD *)a3 = v7;
      *a2 = Ptr;
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
    }
    else
    {
      *(_DWORD *)a3 = 5;
      *a2 = v6 != 0;
    }
  }
  return 0LL;
}
