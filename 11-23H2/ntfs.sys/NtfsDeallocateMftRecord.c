/*
 * XREFs of NtfsDeallocateMftRecord
 * Callers:
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsRepairClearInUse
 *     NtfsRepairDeleteChildFRS
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateRecord
 *     NtfsFindFileRecordCacheEntry
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v6; // r9
  LARGE_INTEGER v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  __int64 v11; // r9
  __int64 FileRecordCacheEntry; // rax
  __int64 v13; // rsi
  void *v14; // rcx
  unsigned int v15; // eax
  _OWORD *v16; // rax
  PVOID v17; // [rsp+78h] [rbp-B0h] BYREF
  int v18; // [rsp+80h] [rbp-A8h] BYREF
  int v19; // [rsp+84h] [rbp-A4h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v21[19]; // [rsp+90h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+140h] [rbp+18h]
  PVOID Bcb; // [rsp+148h] [rbp+20h] BYREF

  v17 = 0LL;
  FileOffset.QuadPart = 0LL;
  Bcb = 0LL;
  v19 = 0;
  v18 = a3;
  memset(v21, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (unsigned int *)&v18, v6, &Bcb, &v17, (LARGE_INTEGER)&FileOffset);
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
           (unsigned __int64 *)v17,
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
        {
          memset((char *)v17 + v8, 0, (unsigned int)(v10 - v8));
        }
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned int)v21) )
  {
    v22 = NtfsDeallocateRecord(a1, *(_QWORD *)(a2 + 48) + 576LL, a3, v21);
    if ( !v22 )
    {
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
        v15 = *(_DWORD *)(a1 + 288) - 1;
        *(_DWORD *)(a1 + 288) = v15;
        v16 = (_OWORD *)(16LL * v15 + a1 + 296);
        if ( v16 != (_OWORD *)v13 )
        {
          *(_OWORD *)v13 = *v16;
        }
      }
      if ( (*(_DWORD *)(a2 + 5288) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) )
      {
        *(_DWORD *)(a1 + 4) &= ~0x80u;
        *(_DWORD *)(a2 + 5288) &= ~1u;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 688LL) = 0;
      }
      goto LABEL_36;
    }
  }
  else
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xE000170578LL,
      v11,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE000170578LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x170578u);
    }
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL),
      1508728LL);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  a2 = v22;
  if ( NtfsStatusDebugFlags
    && (((v22 - 294) & 0xFFFFFFFA) != 0 || v22 == 295)
    && v22 < 0xFFFFFFED
    && v22 != -1073741608
    && v22 != -1073741802
    && v22 != -1073741807
    && v22 + 2147483643 > 1
    && v22 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x170581u);
  }
  NtfsRaiseStatusInternal(a1, v22, 0, 0, 1508737LL);
LABEL_36:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL), 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v21[2] )
  {
    CcUnpinData((PVOID)v21[2]);
    v21[2] = 0LL;
  }
  if ( v21[5] )
  {
    CcUnpinData((PVOID)v21[5]);
    v21[5] = 0LL;
  }
  if ( v21[9] )
  {
    CcUnpinData((PVOID)v21[9]);
  }
}
