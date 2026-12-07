/*
 * XREFs of ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z
 * Callers:
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CSettingsManager::GetCookieDeletedAndDoNotPersonalize(RTL_SRWLOCK *this, bool *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 9;
  AcquireSRWLockShared(this + 9);
  *a2 = BYTE4(this[12].Ptr);
  v6 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return 0LL;
}
