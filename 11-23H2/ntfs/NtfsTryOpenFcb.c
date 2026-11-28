/*
 * XREFs of NtfsTryOpenFcb @ 0x1C0181508
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5860 (TxfInitializeRootDirScb.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0261FA4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02622FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026757C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0026770 (NtfsQueryMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205938 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, LARGE_INTEGER a2, char a3, __int64 *a4, ...)
{
  __int64 *v4; // r14
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // r9
  char v12; // r14
  __int16 v13; // ax
  __int64 v14; // rsi
  char v15; // bl
  int v16; // eax
  char v17; // al
  char v18; // r14
  __int16 v19; // cx
  unsigned int v20; // r8d
  int v21; // eax
  bool v22; // zf
  char v23; // bl
  int v25; // [rsp+20h] [rbp-A8h]
  char v26[4]; // [rsp+40h] [rbp-88h] BYREF
  char v27; // [rsp+44h] [rbp-84h]
  char v28; // [rsp+48h] [rbp-80h]
  unsigned int v29; // [rsp+4Ch] [rbp-7Ch]
  __int16 v30; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v32; // [rsp+60h] [rbp-68h]
  int v33; // [rsp+6Ch] [rbp-5Ch] BYREF
  int v34; // [rsp+70h] [rbp-58h] BYREF
  PVOID v35; // [rsp+78h] [rbp-50h] BYREF
  int v36; // [rsp+80h] [rbp-48h]
  int v37; // [rsp+84h] [rbp-44h]
  __int64 v38; // [rsp+88h] [rbp-40h]
  __int64 v40; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v40 = va_arg(va1, _QWORD);
  v4 = a4;
  v29 = 0;
  v33 = 0;
  v38 = 0LL;
  v35 = 0LL;
  Bcb = 0LL;
  v32 = 0LL;
  v30 = 0;
  v34 = 0;
  v26[0] = 1;
  v8 = 1;
  v27 = 1;
  *a4 = 0LL;
  v9 = v40 & 0xFFFFFFFFFFFFLL;
  if ( (v40 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA5923u);
    return 3221226021LL;
  }
  v10 = v9 << *(_DWORD *)(a2.QuadPart + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL), *(_QWORD *)(a2.QuadPart + 48), 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 32LL) )
    {
      v29 = -1073741807;
      goto LABEL_71;
    }
    NtfsQueryMftRecord(a1, a2.LowPart, (int)va, v11, &v30, 0LL, &v34);
    v12 = v34 & 1;
    v28 = v34 & 1;
    if ( (v34 & 1) == 0 && (a3 & 0x10) == 0 )
      goto LABEL_31;
    if ( v12 )
    {
      if ( ((v34 & 4) == 0 || (a3 & 1) != 0) && (v34 & 0xA) == 2 )
        goto LABEL_8;
LABEL_31:
      if ( NtfsStatusDebugFlags )
      {
        v20 = 678232;
        goto LABEL_69;
      }
LABEL_70:
      v29 = -1073741275;
      v4 = a4;
LABEL_71:
      v15 = v27;
      v14 = v32;
      goto LABEL_72;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL)
                                                                  + 104LL)
                                                      + 64LL)) )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL), 0);
    v27 = v8 & 0xFE;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2.QuadPart + 48), 0);
    v8 = v8 & 0xFE | 1;
    v27 = v8;
    v4 = a4;
  }
  if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2.QuadPart + 48) + 576LL) )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678267LL);
  }
LABEL_8:
  v37 = a3 & 4;
  v13 = HIWORD(v38);
  if ( (a3 & 4) != 0 )
    v13 = HIWORD(v40);
  HIWORD(v38) = v13;
  HIWORD(v40) = v30;
  if ( !v12 && !v30 )
    HIWORD(v40) = 1;
  v36 = a3 & 0x10;
  v14 = NtfsCreateFcb(a1, a2.QuadPart, 0LL, v40, v36 != 0 ? 50 : 38, &v33);
  v32 = v14;
  if ( (v33 & 4) != 0 )
  {
    v8 |= 2u;
    v27 = v8;
  }
  if ( (v33 & 2) != 0 && (a3 & 0x10) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_70;
    v20 = 678327;
    goto LABEL_69;
  }
  if ( !v12 )
  {
    v21 = *(_DWORD *)(v14 + 4);
    if ( (v21 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678348LL);
    }
    *(_DWORD *)(v14 + 4) = v21 | 0x2000001;
    *(_DWORD *)(v14 + 16) |= 0x10u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL), 0);
  v15 = v8 & 0xFE;
  v27 = v15;
  NtfsAcquireFcbWithPaging(a1, v14, 0LL, 0);
  v26[0] = 0;
  v16 = *(_DWORD *)(v14 + 4);
  if ( (v16 & 8) != 0 || (v22 = (v16 & 1) == 0, v17 = 10, !v22) )
    v17 = 2;
  NtfsReadMftRecord(a1, a2, (__int64 *)va, 0LL, v25, v17, &Bcb, &v35);
  if ( v36 && v12 && (*(_DWORD *)(v14 + 4) & 0x2000001) == 1 )
  {
    v15 |= 4u;
    v27 = v15;
  }
  v18 = *((_BYTE *)v35 + 22) & 1;
  v28 = v18;
  if ( (v15 & 4) != 0
    || !v18 && !v36
    || (*(_DWORD *)(v14 + 4) & 1) != 0 && !v36
    || v18 && (*((_QWORD *)v35 + 4) || (v19 = *((_WORD *)v35 + 8), v19 != HIWORD(v40)) || v37 && v19 != HIWORD(v38)) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx(a2.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
    ExReleasePushLockEx(a2.QuadPart + 656, 0LL);
    v23 = v27 & 0xFD;
    v27 &= ~2u;
    NtfsTeardownStructures(a1, v32, 0LL, 0, v26);
    if ( !v26[0] )
    {
      NtfsReleaseFcbEx(a1, v32, 0);
      v26[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v23 = v27;
    }
    if ( (v23 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678505LL);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_70;
    v20 = 678508;
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v20);
    goto LABEL_70;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(v14 + 4) & 9) == 0 && v18 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, v14, 0LL, 0LL);
  v4 = a4;
  *a4 = v14;
  v26[0] = 1;
LABEL_72:
  if ( !*v4 && (v15 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx(a2.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
    ExReleasePushLockEx(a2.QuadPart + 656, 0LL);
    v14 = v32;
    v15 = v27;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL), 0);
  if ( !v26[0] )
    NtfsReleaseFcbEx(a1, v14, 0);
  if ( NtfsStatusDebugFlags && v29 && v29 != -1073741807 )
    NtfsStatusTraceAndDebugInternal(0LL, v29, 0xA5AACu);
  return v29;
}
