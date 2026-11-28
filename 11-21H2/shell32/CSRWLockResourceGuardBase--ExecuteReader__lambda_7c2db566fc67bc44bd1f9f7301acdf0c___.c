/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_7c2db566fc67bc44bd1f9f7301acdf0c___ @ 0x1802507E8
 * Callers:
 *     ?GetTopViewCount@CFolderTypeDescription@@UEAAJPEAI@Z @ 0x180252B00 (-GetTopViewCount@CFolderTypeDescription@@UEAAJPEAI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_7c2db566fc67bc44bd1f9f7301acdf0c___(
        PSRWLOCK *a1,
        _DWORD ***a2)
{
  int v4; // ebx
  int *v5; // rcx
  int v6; // eax
  int *v7; // rcx
  int v8; // eax

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? ((v5 = (*a2)[148]) == 0LL ? (v6 = 0) : (v6 = *v5), **a2[1] = v6, v4 = 0)
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v7 = (*a2)[148];
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      **a2[1] = v8;
      v4 = 0;
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
