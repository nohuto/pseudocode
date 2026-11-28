/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x180023740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x18008CE0C (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        CShellExperienceManagerFactory *this,
        struct IServiceProvider *a2)
{
  char *v3; // rdi
  char *v4; // rbp
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h]
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+20h] BYREF

  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 48), 0);
  v3 = (char *)this + 112;
  v4 = (char *)this + 360;
  if ( (char *)this + 112 != (char *)this + 360 )
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 104);
    do
    {
      v9 = 0LL;
      AcquireSRWLockExclusive(v5);
      v10 = v5;
      v6 = 0LL;
      v8 = 0LL;
      if ( *(_QWORD *)v3 )
      {
        (*(void (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)v3 + 24LL))(
          *(_QWORD *)v3,
          &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
          &v8);
        v6 = v8;
      }
      v9 = v6;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v10);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      v3 += 8;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
