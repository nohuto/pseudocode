/*
 * XREFs of NtfsPrePostIrpInternal
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCleanupOplockPrePostIrp
 *     NtfsCommonWrite
 *     NtfsHoldIrpForNewLength
 *     NtfsPostRequest
 *     NtfsPrePostIrp
 *     NtfsSetInformationOplockPrePostIrp
 *     NtfsWriteOplockPrePostIrp
 * Callees:
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsLockUserBuffer
 *     TxfDereferenceTransaction
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, _IRP *a2, char a3, char a4, char a5)
{
  PIRP TopLevelIrp; // rax
  char v10; // cl
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  ULONG LowPart; // eax
  LOCK_OPERATION v13; // r8d
  ULONG Options; // r9d

  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCleanupFailedTransaction(a1);
  }
  if ( !a4 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(a1 + 392), 1);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 104) = a2;
  if ( a2 && a2->Type == 6 )
  {
    v10 = *(_BYTE *)(a1 + 28);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( (unsigned __int8)(v10 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 29) &= ~1u;
      if ( (*(_BYTE *)(a1 + 29) & 2) != 0 || !a5 )
      {
        goto LABEL_20;
      }
      v13 = v10 == 3;
    }
    else
    {
      if ( v10 != 12 || *(_BYTE *)(a1 + 29) != 1 )
      {
        if ( v10 != 13 )
        {
          if ( v10 != 20 )
          {
            goto LABEL_20;
          }
          Options = CurrentStackLocation->Parameters.Create.Options;
          if ( !Options )
          {
            goto LABEL_20;
          }
          v13 = IoWriteAccess;
          goto LABEL_19;
        }
        if ( *(_BYTE *)(a1 + 29) )
        {
          goto LABEL_20;
        }
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart != 590011 && LowPart != 589939 )
        {
          goto LABEL_20;
        }
      }
      v13 = IoWriteAccess;
    }
    Options = CurrentStackLocation->Parameters.Read.Length;
LABEL_19:
    NtfsLockUserBuffer(a1, a2, v13, Options);
LABEL_20:
    if ( a3 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    }
  }
}
