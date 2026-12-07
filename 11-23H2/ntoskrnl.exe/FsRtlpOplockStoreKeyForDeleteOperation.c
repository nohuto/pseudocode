/*
 * XREFs of FsRtlpOplockStoreKeyForDeleteOperation
 * Callers:
 *     FsRtlCheckOplock
 *     FsRtlCheckOplockEx2
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpAllocateOplock
 *     IoGetOplockKeyContextEx
 */

void __fastcall FsRtlpOplockStoreKeyForDeleteOperation(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v5; // r9
  _QWORD *Oplock; // rsi
  char v7; // bl
  int v8; // ecx
  POPLOCK_KEY_CONTEXT OplockKeyContext; // rax
  POPLOCK_KEY_CONTEXT v10; // r15

  v5 = *(_QWORD *)(a2 + 184);
  Oplock = (_QWORD *)*a1;
  v7 = 0;
  if ( !*(_BYTE *)v5 && (*(_DWORD *)(v5 + 16) & 0x1000) != 0
    || *(_BYTE *)v5 == 6
    && ((v8 = *(_DWORD *)(v5 + 16), v8 == 13) && **(_BYTE **)(a2 + 24) || v8 == 64 && (**(_DWORD **)(a2 + 24) & 1) != 0) )
  {
    OplockKeyContext = IoGetOplockKeyContextEx(*(PFILE_OBJECT *)(v5 + 48));
    v10 = OplockKeyContext;
    if ( OplockKeyContext )
    {
      if ( (OplockKeyContext->Flags & 1) != 0 )
      {
        if ( !Oplock )
        {
          Oplock = FsRtlpAllocateOplock();
          *a1 = Oplock;
        }
        if ( (a3 & 0x20000000) == 0 )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
        }
        v7 = 1;
        if ( !Oplock[17] )
        {
          Oplock[17] = ExAllocatePool2(
                         POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                         0x10uLL,
                         'orSF');
        }
        *(GUID *)Oplock[17] = v10->ParentOplockKey;
      }
    }
  }
  if ( v7 )
  {
    if ( (a3 & 0x20000000) == 0 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)Oplock[19]);
    }
  }
}
