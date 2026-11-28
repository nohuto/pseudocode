/*
 * XREFs of ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180390470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED260 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z @ 0x18038D9D4 (--$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e52.c)
 *     ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18038E7E0 (--4-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CRunningShareSink::OnEntryStatusUpdated(
        CRunningShareSink *this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v9; // esi
  __int128 v10; // xmm0
  CSafeElementProxy *v12; // [rsp+20h] [rbp-58h] BYREF
  RTL_SRWLOCK *v13; // [rsp+28h] [rbp-50h] BYREF
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+40h] [rbp-38h]
  const unsigned __int16 *v16; // [rsp+48h] [rbp-30h]

  v12 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 48);
  v9 = 1;
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  v13 = v4;
  Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(&v12, (volatile signed __int32 **)this + 7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  if ( v12 )
  {
    v10 = (__int128)*a2;
    v15 = a3;
    v16 = a4;
    v14 = v10;
    v9 = CSafeElementProxy::Invoke<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>((__int64)v12, &v14);
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v12);
  return v9;
}
