/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180016960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180016AD4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // r14
  void *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rbp
  _BYTE *v11; // rdx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  Ptr = this[20].Ptr;
  v6 = 0LL;
  v14 = v2;
  v7 = 0LL;
  v13 = 0LL;
  if ( Ptr )
  {
    do
    {
      if ( v7 )
        break;
      v8 = *((_QWORD *)this[19].Ptr + (_QWORD)v6);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8) == a2 )
      {
        v9 = this[19].Ptr;
        v10 = v9[(_QWORD)v6];
        if ( v10 )
        {
          v13 = v9[(_QWORD)v6];
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
          v13 = 0LL;
          v7 = v10;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        }
        if ( v6 < this[20].Ptr )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this[19].Ptr + (_QWORD)v6);
          v11 = this[20].Ptr;
          if ( v6 != v11 - 1 )
          {
            memmove_0(
              (char *)this[19].Ptr + 8 * (_QWORD)v6,
              (char *)this[19].Ptr + 8 * (_QWORD)v6 + 8,
              8 * (v11 - (_BYTE *)v6) - 8);
            v11 = this[20].Ptr;
          }
          this[20].Ptr = v11 - 1;
        }
      }
      v6 = (char *)v6 + 1;
    }
    while ( v6 < Ptr );
    v13 = v7;
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7) == LODWORD(this[24].Ptr) )
  {
    ShellTargetingTracker::UpdateTarget(&this[-14], 0LL, this[23].Ptr);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v14);
  return 0LL;
}
