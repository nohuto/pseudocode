/*
 * XREFs of ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18038B330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1801164F4 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@@Z @ 0x180389150 (--$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180389CA0 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryAdded(
        CRunningShareSink *this,
        const struct RUNNING_SHARE_INFO *a2,
        int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v7; // esi
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  CSafeElementProxy *v10; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  v3 = (RTL_SRWLOCK *)((char *)this + 48);
  v7 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  v11 = v3;
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v10, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  if ( v10 )
  {
    *(_QWORD *)&v9 = a2;
    DWORD2(v9) = a3;
    v7 = CSafeElementProxy::Invoke<_lambda_e1658df759b9e7b632df08ec3881aefa_>((__int64)v10, &v9);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v10);
  return v7;
}
