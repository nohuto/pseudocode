/*
 * XREFs of ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callers:
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callees:
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CSettingsManager::GetSafeSearch(
        RTL_SRWLOCK *this,
        enum SETTINGS_SAFE_SEARCH_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  RTL_SRWLOCK *v3; // rbx
  bool v7; // zf
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = this + 8;
  AcquireSRWLockShared(this + 8);
  *(_DWORD *)a2 = this[12].Ptr;
  v7 = BYTE2(this[13].Ptr) == 0;
  v11 = v3;
  *(_DWORD *)a3 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  v9 = 4;
  if ( (unsigned int)CSettingsManager::_GetFamilySafetyLevel((__int64)this) == 1 )
  {
    *(_DWORD *)a2 = 1;
    *(_DWORD *)a3 = 6;
  }
  else if ( (int)SHWindowsPolicyGetValue((__int64)&POLID_ConnectedSearchSafeSearch, (__int64)&v10, (__int64)&v9) >= 0
         && v10 )
  {
    *(_DWORD *)a2 = v10;
    *(_DWORD *)a3 = 5;
  }
  return 0LL;
}
