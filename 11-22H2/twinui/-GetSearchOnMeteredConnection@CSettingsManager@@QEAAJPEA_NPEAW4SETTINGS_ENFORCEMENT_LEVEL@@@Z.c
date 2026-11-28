/*
 * XREFs of ?GetSearchOnMeteredConnection@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801DC730
 * Callers:
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801B9BE0 (-GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORC.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::GetSearchOnMeteredConnection(
        RTL_SRWLOCK *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v6; // eax
  int v7; // edi
  char v8; // al
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  v7 = 0;
  if ( v6 < 0 )
  {
    AcquireSRWLockShared(this + 4);
    v8 = BYTE1(this[11].Ptr);
    LOBYTE(v7) = BYTE6(this[12].Ptr) == 0;
    v10 = this + 4;
    *a2 = v8;
    *(_DWORD *)a3 = v7;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  }
  else
  {
    *(_DWORD *)a3 = 5;
    *a2 = v6 != 0;
  }
  return 0LL;
}
