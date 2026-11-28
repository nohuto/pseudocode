/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_0fa593b39729a67d708d3fb19f601053___ @ 0x18024FF14
 * Callers:
 *     ?GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x180252150 (-GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_0fa593b39729a67d708d3fb19f601053_::operator() @ 0x180251060 (_lambda_0fa593b39729a67d708d3fb19f601053_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_0fa593b39729a67d708d3fb19f601053___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_0fa593b39729a67d708d3fb19f601053_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_0fa593b39729a67d708d3fb19f601053_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
