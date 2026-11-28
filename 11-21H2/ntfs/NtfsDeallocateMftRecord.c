/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C013CBCC
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C005A6CC (NtfsRepairDeleteChildFRS.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsRepairClearInUse @ 0x1C025A08C (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFindFileRecordCacheEntry @ 0x1C001D558 (NtfsFindFileRecordCacheEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r9d
  LARGE_INTEGER v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r9d
  __int64 FileRecordCacheEntry; // rax
  __int64 v13; // rsi
  void *v14; // rcx
  __int64 v15; // rcx
  size_t v16; // [rsp+40h] [rbp-E8h]
  PVOID v17; // [rsp+78h] [rbp-B0h] BYREF
  int v18; // [rsp+80h] [rbp-A8h] BYREF
  int v19; // [rsp+84h] [rbp-A4h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  PVOID v21[19]; // [rsp+90h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+140h] [rbp+18h]
  PVOID Bcb; // [rsp+148h] [rbp+20h] BYREF

  v17 = 0LL;
  FileOffset.QuadPart = 0LL;
  Bcb = 0LL;
  v19 = 0;
  v18 = a3;
  memset(v21, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (int)&v18, v6, &Bcb, &v17, (LARGE_INTEGER)&FileOffset);
  if ( (*((_BYTE *)v17 + 22) & 1) != 0 )
  {
    v7 = NtfsWriteLog(
           a1,
           *(_QWORD *)(a2 + 48),
           Bcb,
           3,
           0LL,
           0,
           2,
           (__int64 *)v17,
           24,
           FileOffset.QuadPart,
           0,
           0,
           *(_DWORD *)(a2 + 360));
    *((LARGE_INTEGER *)v17 + 1) = v7;
    *((_WORD *)v17 + 11) &= ~1u;
    HIWORD(v19) = (*((_WORD *)v17 + 8))++;
    v8 = *((unsigned int *)v17 + 6);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 360);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *((_DWORD *)v17 + 7);
        if ( v10 == v9 )
          memset((char *)v17 + v8, 0, (unsigned int)(v10 - v8));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
  LODWORD(v16) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          v16,
          (__int64)v21) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508728,
      v11,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE000170578LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170578u);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      1508728LL);
  }
  v22 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 576LL);
  if ( v22 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags
      && (((v22 - 294) & 0xFFFFFFFA) != 0 || v22 == 295)
      && v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && v22 + 2147483643 > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v22, 0x170581u);
    }
    NtfsRaiseStatusInternal(a1, v22, 0, 0, 1508737LL);
  }
  FileRecordCacheEntry = NtfsFindFileRecordCacheEntry(a1, a3);
  v13 = FileRecordCacheEntry;
  if ( FileRecordCacheEntry )
  {
    v14 = *(void **)(FileRecordCacheEntry + 8);
    if ( v14 )
    {
      CcUnpinData(v14);
      *(_QWORD *)(v13 + 8) = 0LL;
    }
    v15 = (unsigned int)--*(_DWORD *)(a1 + 284);
    if ( a1 + 16 * (v15 + 18) != v13 )
      *(_OWORD *)v13 = *(_OWORD *)(a1 + 16 * (v15 + 18));
  }
  if ( (*(_DWORD *)(a2 + 5272) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 5272) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) = 0;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v21[2] )
  {
    CcUnpinData(v21[2]);
    v21[2] = 0LL;
  }
  if ( v21[5] )
  {
    CcUnpinData(v21[5]);
    v21[5] = 0LL;
  }
  if ( v21[9] )
    CcUnpinData(v21[9]);
}
