/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_1ea291b705c2bb0b1ab6f9714f51a2c7___ @ 0x1802921C0
 * Callers:
 *     ?GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802945E0 (-GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_1ea291b705c2bb0b1ab6f9714f51a2c7___(
        PSRWLOCK *a1,
        __int64 a2)
{
  HRESULT v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = PSGetPropertyDescriptionListFromString(
                *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
                *(const IID *const *)(a2 + 8),
                **(void ****)(a2 + 16)))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = PSGetPropertyDescriptionListFromString(
             *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
             *(const IID *const *)(a2 + 8),
             **(void ****)(a2 + 16));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
