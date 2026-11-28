/*
 * XREFs of NtfsTryOpenFcb @ 0x1C01773E0
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C025A408 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C025A758 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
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
  int v19; // eax
  __int16 v20; // dx
  unsigned int v21; // r8d
  int v22; // eax
  bool v23; // zf
  char v24; // bl
  int v26; // [rsp+20h] [rbp-A8h]
  char v27[4]; // [rsp+40h] [rbp-88h] BYREF
  char v28; // [rsp+44h] [rbp-84h]
  char v29; // [rsp+48h] [rbp-80h]
  unsigned int v30; // [rsp+4Ch] [rbp-7Ch]
  __int16 v31; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v33; // [rsp+60h] [rbp-68h]
  int v34; // [rsp+6Ch] [rbp-5Ch] BYREF
  int v35; // [rsp+70h] [rbp-58h] BYREF
  PVOID v36; // [rsp+78h] [rbp-50h] BYREF
  int v37; // [rsp+80h] [rbp-48h]
  int v38; // [rsp+84h] [rbp-44h]
  __int64 v39; // [rsp+88h] [rbp-40h]
  __int64 v41; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v41 = va_arg(va1, _QWORD);
  v4 = a4;
  v30 = 0;
  v34 = 0;
  v39 = 0LL;
  v36 = 0LL;
  Bcb = 0LL;
  v33 = 0LL;
  v31 = 0;
  v35 = 0;
  v27[0] = 1;
  v8 = 1;
  v28 = 1;
  *a4 = 0LL;
  v9 = v41 & 0xFFFFFFFFFFFFLL;
  if ( (v41 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xA59CBu);
    return 3221226021LL;
  }
  v10 = v9 << *(_DWORD *)(a2.QuadPart + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL), *(_QWORD *)(a2.QuadPart + 48), 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 32LL) )
    {
      v30 = -1073741807;
      goto LABEL_71;
    }
    NtfsQueryMftRecord(a1, a2.LowPart, (int)va, v11, &v31, 0LL, &v35);
    v12 = v35 & 1;
    v29 = v35 & 1;
    if ( (v35 & 1) == 0 && (a3 & 0x10) == 0 )
      goto LABEL_31;
    if ( v12 )
    {
      if ( ((v35 & 4) == 0 || (a3 & 1) != 0) && (v35 & 0xA) == 2 )
        goto LABEL_8;
LABEL_31:
      if ( NtfsStatusDebugFlags )
      {
        v21 = 678400;
        goto LABEL_69;
      }
LABEL_70:
      v30 = -1073741275;
      v4 = a4;
LABEL_71:
      v15 = v28;
      v14 = v33;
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
    v28 = v8 & 0xFE;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2.QuadPart + 48), 0);
    v8 = v8 & 0xFE | 1;
    v28 = v8;
    v4 = a4;
  }
  if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2.QuadPart + 48) + 576LL) )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678435LL);
  }
LABEL_8:
  v38 = a3 & 4;
  v13 = HIWORD(v39);
  if ( (a3 & 4) != 0 )
    v13 = HIWORD(v41);
  HIWORD(v39) = v13;
  HIWORD(v41) = v31;
  if ( !v12 && !v31 )
    HIWORD(v41) = 1;
  v37 = a3 & 0x10;
  v14 = NtfsCreateFcb(a1, a2.QuadPart, 0LL, v41, v37 != 0 ? 50 : 38, &v34);
  v33 = v14;
  if ( (v34 & 4) != 0 )
  {
    v8 |= 2u;
    v28 = v8;
  }
  if ( (v34 & 2) != 0 && (a3 & 0x10) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_70;
    v21 = 678495;
    goto LABEL_69;
  }
  if ( !v12 )
  {
    v22 = *(_DWORD *)(v14 + 4);
    if ( (v22 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678516LL);
    }
    *(_DWORD *)(v14 + 4) = v22 | 0x2000001;
    *(_DWORD *)(v14 + 16) |= 0x10u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL), 0);
  v15 = v8 & 0xFE;
  v28 = v15;
  NtfsAcquireFcbWithPaging(a1, v14, 0LL, 0);
  v27[0] = 0;
  v16 = *(_DWORD *)(v14 + 4);
  if ( (v16 & 8) != 0 || (v23 = (v16 & 1) == 0, v17 = 10, !v23) )
    v17 = 2;
  NtfsReadMftRecord(a1, a2, (__int64 *)va, 0LL, v26, v17, &Bcb, &v36);
  if ( v37 && v12 && (*(_DWORD *)(v14 + 4) & 0x2000001) == 1 )
  {
    v15 |= 4u;
    v28 = v15;
  }
  v18 = *((_BYTE *)v36 + 22) & 1;
  v29 = v18;
  if ( (v15 & 4) != 0
    || !v18 && !v37
    || (v19 = *(_DWORD *)(v14 + 4), (v19 & 1) != 0) && !v37
    || v18 && (*((_QWORD *)v36 + 4) || (v20 = *((_WORD *)v36 + 8), v20 != HIWORD(v41)) || v38 && v20 != HIWORD(v39)) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx(a2.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
    ExReleasePushLockEx(a2.QuadPart + 656, 0LL);
    v24 = v28 & 0xFD;
    v28 &= ~2u;
    NtfsTeardownStructures(a1, v33, 0LL, 0, v27);
    if ( !v27[0] )
    {
      NtfsReleaseFcbEx(a1, v33, 0);
      v27[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v24 = v28;
    }
    if ( (v24 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678673LL);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_70;
    v21 = 678676;
LABEL_69:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v21);
    goto LABEL_70;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
    v19 = *(_DWORD *)(v14 + 4);
  }
  if ( (v19 & 9) == 0 && v18 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, v14, 0LL, 0LL);
  v4 = a4;
  *a4 = v14;
  v27[0] = 1;
LABEL_72:
  if ( !*v4 && (v15 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx(a2.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
    ExReleasePushLockEx(a2.QuadPart + 656, 0LL);
    v14 = v33;
    v15 = v28;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 176LL), 0);
  if ( !v27[0] )
    NtfsReleaseFcbEx(a1, v14, 0);
  if ( NtfsStatusDebugFlags && v30 && v30 != -1073741807 )
    NtfsStatusTraceAndDebugInternal(0LL, v30, 0xA5B54u);
  return v30;
}
