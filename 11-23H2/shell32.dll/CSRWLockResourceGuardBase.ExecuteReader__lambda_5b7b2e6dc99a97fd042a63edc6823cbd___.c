/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___
 * Callers:
 *     ?GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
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
                         *(struct _GUID **)(a2 + 8),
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
                      *(struct _GUID **)(a2 + 8),
                      *(const struct _GUID **)(a2 + 16),
                      **(void ****)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)TopViewByID;
}
