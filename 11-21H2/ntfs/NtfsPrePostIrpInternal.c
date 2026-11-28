/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C0013144
 * Callers:
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C0002870 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0012E88 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C0069250 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C00692A0 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C00692C0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x1C011CDC0 (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x1C001806C (NtfsLockUserBuffer.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  char v10; // cl
  unsigned int *v11; // rdx
  unsigned int v12; // eax
  _BOOL8 v13; // r8
  __int64 v14; // r9
  bool v15; // zf

  v7 = a2;
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCleanupFailedTransaction();
  if ( !a4 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 384) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 384, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 104) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    v10 = *(_BYTE *)(a1 + 28);
    v11 = *(unsigned int **)(v7 + 184);
    if ( (unsigned __int8)(v10 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 29) &= ~1u;
      if ( (*(_BYTE *)(a1 + 29) & 2) != 0 || !a5 )
        goto LABEL_20;
      v13 = v10 == 3;
      goto LABEL_18;
    }
    switch ( v10 )
    {
      case 12:
        v15 = *(_BYTE *)(a1 + 29) == 1;
        break;
      case 13:
        if ( *(_BYTE *)(a1 + 29) )
          goto LABEL_20;
        v12 = v11[6];
        if ( v12 == 590011 )
          goto LABEL_17;
        v15 = v12 == 589939;
        break;
      case 20:
        v14 = v11[4];
        if ( !(_DWORD)v14 )
          goto LABEL_20;
        v13 = 1LL;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    if ( !v15 )
    {
LABEL_20:
      if ( a3 )
        *(_BYTE *)(*(_QWORD *)(v7 + 184) + 3LL) |= 1u;
      return;
    }
LABEL_17:
    v13 = 1LL;
LABEL_18:
    v14 = v11[2];
LABEL_19:
    NtfsLockUserBuffer(a1, v7, v13, v14);
    goto LABEL_20;
  }
}
