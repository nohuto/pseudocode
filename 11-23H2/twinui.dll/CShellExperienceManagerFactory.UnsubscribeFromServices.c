/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rbp
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h]
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+20h] BYREF

  CShellExperienceManagerFactory::SetReady(this - 6, 0);
  v3 = this + 14;
  v4 = this + 45;
  if ( &this[14] != &this[45] )
  {
    v5 = this + 13;
    do
    {
      v9 = 0LL;
      AcquireSRWLockExclusive(v5);
      v10 = v5;
      v6 = 0LL;
      v8 = 0LL;
      if ( v3->Ptr )
      {
        (*(void (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)v3->Ptr + 24LL))(
          v3->Ptr,
          &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
          &v8);
        v6 = v8;
      }
      v9 = v6;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
