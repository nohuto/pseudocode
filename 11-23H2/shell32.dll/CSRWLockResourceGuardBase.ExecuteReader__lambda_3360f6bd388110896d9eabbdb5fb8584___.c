/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_3360f6bd388110896d9eabbdb5fb8584___
 * Callers:
 *     ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader__lambda_3360f6bd388110896d9eabbdb5fb8584___(
        PSRWLOCK *a1,
        __int64 a2)
{
  int CommandProviderForFolderType; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (CommandProviderForFolderType = GetCommandProviderForFolderType(*(_QWORD *)a2 + 32LL, **(_QWORD **)(a2 + 8)))
      : (CommandProviderForFolderType = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        CommandProviderForFolderType == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (CommandProviderForFolderType = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1),
          CommandProviderForFolderType >= 0) )
    {
      CommandProviderForFolderType = GetCommandProviderForFolderType(*(_QWORD *)a2 + 32LL, **(_QWORD **)(a2 + 8));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)CommandProviderForFolderType;
}
