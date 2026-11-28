/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_6aace999055faf1d514bf5455436c49a___ @ 0x18029275C
 * Callers:
 *     ?GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z @ 0x180294560 (-GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_6aace999055faf1d514bf5455436c49a_::operator() @ 0x180293414 (_lambda_6aace999055faf1d514bf5455436c49a_--operator().c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_6aace999055faf1d514bf5455436c49a___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int v4; // ebx

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = lambda_6aace999055faf1d514bf5455436c49a_::operator()(a2))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = lambda_6aace999055faf1d514bf5455436c49a_::operator()(a2);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
