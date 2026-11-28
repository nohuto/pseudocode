/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x180006710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180043CB8 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180099C4C (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        CShellExperienceManagerFactory *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::WeakRef *v3; // rbx
  Microsoft::WRL::WeakRef *v4; // rsi
  RTL_SRWLOCK *v5; // r14
  struct IInspectable *v6; // rdi
  struct IInspectable *v8; // [rsp+20h] [rbp-10h] BYREF
  struct IInspectable *v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+48h] BYREF

  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 48), 0);
  v3 = (CShellExperienceManagerFactory *)((char *)this + 112);
  v4 = (CShellExperienceManagerFactory *)((char *)this + 376);
  if ( (char *)this + 112 != (char *)this + 376 )
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 104);
    do
    {
      AcquireSRWLockExclusive(v5);
      v11 = v5;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
      Microsoft::WRL::WeakRef::InternalResolve(v3, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v9);
      v6 = v9;
      v9 = 0LL;
      v10 = 0LL;
      v8 = v6;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v11);
      if ( v6 )
        ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl[1].QueryInterface)(v6);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v8);
      v3 = (Microsoft::WRL::WeakRef *)((char *)v3 + 8);
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
