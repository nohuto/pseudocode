/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_cdebff1f51aaf5c0c2ebbe0a99a5afc5___ @ 0x1800549E8
 * Callers:
 *     ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180054980 (-GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_cdebff1f51aaf5c0c2ebbe0a99a5afc5___(
        PSRWLOCK *a1,
        LPWSTR ***a2)
{
  HRESULT v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = -2147024875)
      : (v4 = SHStrDupW((LPCWSTR)*a2 + 310, *a2[1])),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = SHStrDupW((LPCWSTR)*a2 + 310, *a2[1]);
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
