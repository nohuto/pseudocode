/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_72ca6e49b4dd6e3bb62385302ca2c14b___ @ 0x1802506C0
 * Callers:
 *     ?GetTopViewAt@CFolderTypeDescription@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180252A00 (-GetTopViewAt@CFolderTypeDescription@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180253B3C (-_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_72ca6e49b4dd6e3bb62385302ca2c14b___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int TopViewAt; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (TopViewAt = CFolderTypeDescription::_GetTopViewAt(
                       *(CFolderTypeDescription **)a2,
                       **(_DWORD **)(a2 + 8),
                       *(const struct _GUID **)(a2 + 16),
                       **(void ****)(a2 + 24)))
      : (TopViewAt = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        TopViewAt == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (TopViewAt = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), TopViewAt >= 0) )
    {
      TopViewAt = CFolderTypeDescription::_GetTopViewAt(
                    *(CFolderTypeDescription **)a2,
                    **(_DWORD **)(a2 + 8),
                    *(const struct _GUID **)(a2 + 16),
                    **(void ****)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)TopViewAt;
}
