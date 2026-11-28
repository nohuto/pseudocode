/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___ @ 0x180250494
 * Callers:
 *     ?GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180252A80 (-GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180253B98 (-_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int TopViewByID; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                         *(CFolderTypeDescription **)a2,
                         *(const struct _GUID **)(a2 + 8),
                         *(const struct _GUID **)(a2 + 16),
                         **(void ****)(a2 + 24)))
      : (TopViewByID = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        TopViewByID == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (TopViewByID = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), TopViewByID >= 0) )
    {
      TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                      *(CFolderTypeDescription **)a2,
                      *(const struct _GUID **)(a2 + 8),
                      *(const struct _GUID **)(a2 + 16),
                      **(void ****)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)TopViewByID;
}
