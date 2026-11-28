/*
 * XREFs of ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x18038B080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x180115E74 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Invoke@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@Z @ 0x180388A88 (--$Invoke@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180389730 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryRemoved(CRunningShareSink *this, const struct _GUID *a2)
{
  char *v2; // rbx
  unsigned int v5; // esi
  CSafeElementProxy *v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  v2 = (char *)this + 48;
  v5 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  *(_QWORD *)&v8 = v2;
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v7, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v8);
  if ( v7 )
  {
    v8 = (__int128)*a2;
    v5 = CSafeElementProxy::Invoke<_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_>((__int64)v7, &v8);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v7);
  return v5;
}
