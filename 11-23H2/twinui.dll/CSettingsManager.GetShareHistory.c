/*
 * XREFs of ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callers:
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callees:
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall CSettingsManager::GetShareHistory(RTL_SRWLOCK *this, bool *a2, enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  RTL_SRWLOCK *v3; // rbx
  bool v7; // zf
  CConnectedSearchTransport *v8; // rcx
  char v9; // al
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 7;
  AcquireSRWLockShared(this + 7);
  *a2 = BYTE4(this[11].Ptr);
  v7 = BYTE1(this[13].Ptr) == 0;
  v11 = v3;
  *(_DWORD *)a3 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  AcquireSRWLockExclusive(this + 9);
  v7 = !*a2;
  v9 = BYTE4(this[12].Ptr);
  v11 = this + 9;
  if ( v7 )
  {
    if ( !v9
      && (int)CConnectedSearchTransport::ClearAllCookies(v8) >= 0
      && (int)SHRegSetBOOL(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"ConnectedSearchAnonymousMode",
                1) >= 0 )
    {
      BYTE4(this[12].Ptr) = 1;
    }
  }
  else if ( v9
         && (int)CConnectedSearchTransport::ClearAllCookies(v8) >= 0
         && (int)SHRegSetBOOL(
                   HKEY_CURRENT_USER,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                   L"ConnectedSearchAnonymousMode",
                   0) >= 0 )
  {
    BYTE4(this[12].Ptr) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  return 0LL;
}
