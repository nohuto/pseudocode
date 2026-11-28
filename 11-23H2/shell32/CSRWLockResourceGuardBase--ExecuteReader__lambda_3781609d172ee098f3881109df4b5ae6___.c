/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_3781609d172ee098f3881109df4b5ae6___ @ 0x1802923D8
 * Callers:
 *     ?GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180293EC0 (-GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_3781609d172ee098f3881109df4b5ae6_::operator() @ 0x180293348 (_lambda_3781609d172ee098f3881109df4b5ae6_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_3781609d172ee098f3881109df4b5ae6___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_3781609d172ee098f3881109df4b5ae6_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_3781609d172ee098f3881109df4b5ae6_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
