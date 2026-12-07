/*
 * XREFs of PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___
 * Callers:
 *     ?OnLockScreenAppRunning@PrivacyFlyoutHelper@@UEAAJ_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e_____lambda_6a0fc82c4c4003f7a7bd04af1168d99e___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___(
        __int64 a1,
        _BYTE *a2)
{
  volatile int *v4; // rdx
  RTL_SRWLOCK *v5; // r8
  int *v6; // r9
  Microsoft::WRL::Details *v7; // rcx
  unsigned int v8; // edi
  volatile signed __int32 **v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rcx
  int v12; // edi
  volatile signed __int32 *v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 v15; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v17; // [rsp+70h] [rbp+20h] BYREF
  volatile signed __int32 *v18; // [rsp+80h] [rbp+30h] BYREF
  RTL_SRWLOCK *v19; // [rsp+88h] [rbp+38h] BYREF

  v5 = (RTL_SRWLOCK *)((a1 + 88) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 88)) != 0));
  v19 = v5;
  if ( v5 )
  {
    lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()(a2, (__int64)v4, (__int64)v5, v6);
LABEL_14:
    v12 = 0;
    goto LABEL_15;
  }
  v18 = (volatile signed __int32 *)a1;
  v7 = (Microsoft::WRL::Details *)(a1 + 60);
  if ( a1 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v7, v4);
  }
  v14 = (volatile signed __int32 *)a1;
  if ( a1 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v7, v4);
  }
  v15 = *(_OWORD *)a2;
  v8 = *(_DWORD *)(a1 + 184);
  v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e_____lambda_6a0fc82c4c4003f7a7bd04af1168d99e___(
         &v17,
         (char *)&v14);
  v10 = (__int64)*v9;
  *v9 = 0LL;
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v11);
  }
  v12 = SHTaskPoolQueueTask(3LL, 2LL, v8, 0LL, v10, 0LL, v14);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v14);
  if ( v12 >= 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v18);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    381LL,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v18);
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
  return (unsigned int)v12;
}
