/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbp
  __int64 v11; // r8
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 136);
  AcquireSRWLockExclusive((PSRWLOCK)this + 17);
  v5 = *((_QWORD *)this + 20);
  v6 = 0LL;
  v14 = v2;
  v7 = 0LL;
  v13 = 0LL;
  if ( v5 )
  {
    do
    {
      if ( v7 )
      {
        break;
      }
      v8 = *(_QWORD *)(*((_QWORD *)this + 19) + 8 * v6);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8) == a2 )
      {
        v9 = *((_QWORD *)this + 19);
        v10 = *(_QWORD *)(v9 + 8 * v6);
        if ( v10 )
        {
          v13 = *(_QWORD *)(v9 + 8 * v6);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
          v13 = 0LL;
          v7 = v10;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
          v9 = *((_QWORD *)this + 19);
        }
        if ( v6 < *((_QWORD *)this + 20) )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v9 + 8 * v6));
          v11 = *((_QWORD *)this + 20);
          if ( v6 != v11 - 1 )
          {
            memmove_0(
              (void *)(*((_QWORD *)this + 19) + 8 * v6),
              (const void *)(*((_QWORD *)this + 19) + 8 * v6 + 8),
              8 * (v11 - v6) - 8);
          }
          --*((_QWORD *)this + 20);
        }
      }
      ++v6;
    }
    while ( v6 < v5 );
    v13 = v7;
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) == *((_DWORD *)this + 48) )
  {
    ShellTargetingTracker::UpdateTarget((__int64)this - 112, 0, *((struct IUnknown **)this + 23));
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return 0LL;
}
