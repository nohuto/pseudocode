/*
 * XREFs of PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___ @ 0x1803DACC0
 * Callers:
 *     ?OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803DB350 (-OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79_____lambda_c6645da0c52969c293bc56868c86ae79___ @ 0x1803DAA48 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c6645da0c5296.c)
 *     _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator() @ 0x1803DAEC8 (_lambda_b2f6fcc786b41e2b75e40243883e93c6_--operator().c)
 */

__int64 __fastcall PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___(
        __int64 a1,
        __int128 *a2)
{
  volatile int *v4; // rdx
  Microsoft::WRL::Details *v5; // rcx
  unsigned int v6; // edi
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v21; // [rsp+70h] [rbp+20h] BYREF
  __int64 v22; // [rsp+80h] [rbp+30h] BYREF
  RTL_SRWLOCK *v23; // [rsp+88h] [rbp+38h] BYREF

  v23 = (RTL_SRWLOCK *)((a1 + 88) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 88)) != 0));
  if ( v23 )
  {
    lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator()(a2);
LABEL_14:
    v11 = 0;
    goto LABEL_15;
  }
  v22 = a1;
  v5 = (Microsoft::WRL::Details *)(a1 + 60);
  if ( a1 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, v4);
  v18 = a1;
  if ( a1 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, v4);
  v19 = *a2;
  v6 = *(_DWORD *)(a1 + 184);
  v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79_____lambda_c6645da0c52969c293bc56868c86ae79___(
         &v21,
         (char *)&v18);
  v8 = *v7;
  *v7 = 0LL;
  v9 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v11 = SHTaskPoolQueueTask(3LL, 2LL, v6);
  if ( v8 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v18, v10, v12);
  if ( v11 >= 0 )
  {
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v22, v13, v14);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17D,
    (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)v11);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v22, v15, v16);
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
  return (unsigned int)v11;
}
