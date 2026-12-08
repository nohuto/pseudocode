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

void __fastcall FsRtlpOplockStoreKeyForDeleteOperation(_QWORD *a1, PIRP a2, int a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r9
  _QWORD *Oplock; // rsi
  char v7; // bl
  ULONG Options; // ecx
  POPLOCK_KEY_CONTEXT OplockKeyContext; // rax
  POPLOCK_KEY_CONTEXT v10; // r15

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Oplock = (_QWORD *)*a1;
  v7 = 0;
  if ( !CurrentStackLocation->MajorFunction && (CurrentStackLocation->Parameters.Create.Options & 0x1000) != 0
    || CurrentStackLocation->MajorFunction == 6
    && ((Options = CurrentStackLocation->Parameters.Create.Options, Options == 13) && a2->AssociatedIrp.MasterIrp->Type
     || Options == 64 && (*(_DWORD *)a2->AssociatedIrp.MasterIrp & 1) != 0) )
  {
    OplockKeyContext = IoGetOplockKeyContextEx(CurrentStackLocation->FileObject);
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
