/*
 * XREFs of NtfsDeleteAllocation @ 0x1C011CB38
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011B830 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     NtfsZeroData @ 0x1C0165B78 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027B1C0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C02A0CAC (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02A1F38 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsNumberOfRunsInRange @ 0x1C000E01C (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileQuota @ 0x1C0255640 (NtfsUpdateFileQuota.c)
 */

char __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        char a7)
{
  unsigned int *QuadPart; // r13
  __int64 v8; // r12
  LONG HighPart; // eax
  __int64 v10; // rsi
  __int64 v12; // rbx
  unsigned int v13; // r15d
  LARGE_INTEGER AllocationSize; // rdx
  LARGE_INTEGER v15; // rax
  unsigned int *v16; // rsi
  char result; // al
  unsigned __int64 v18; // r8
  char v19; // al
  __int64 v20; // r12
  LARGE_INTEGER FileSize; // rdx
  ULONG v22; // r8d
  ULONG v23; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-49h] BYREF
  ULONG v25; // [rsp+68h] [rbp-41h] BYREF
  int v26[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h] BYREF
  LONGLONG v28; // [rsp+80h] [rbp-29h] BYREF
  LONGLONG v29; // [rsp+88h] [rbp-21h] BYREF
  __int64 v30; // [rsp+90h] [rbp-19h] BYREF
  int v31[2]; // [rsp+98h] [rbp-11h]
  unsigned int *v32; // [rsp+A0h] [rbp-9h]
  char v35; // [rsp+108h] [rbp+5Fh]
  __int64 v36; // [rsp+110h] [rbp+67h]

  v36 = a4;
  QuadPart = (unsigned int *)a3[7].ValidDataLength.QuadPart;
  v8 = a1;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v24 = 0LL;
  v27 = 0LL;
  v12 = 0LL;
  v25 = 0;
  v13 = 1;
  v30 = 0LL;
  v23 = 0;
  v35 = 0;
  v32 = QuadPart;
  *(_QWORD *)v26 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  if ( HighPart )
  {
    v13 = (HighPart + QuadPart[120]) >> QuadPart[122];
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v13 & (unsigned __int64)((int)(v13 - 1) + a4);
      v36 = v10;
    }
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].FileSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v10 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v10;
    v15 = a3[20].AllocationSize;
    if ( a5 > *(_QWORD *)(v15.QuadPart + 72) )
      *(_QWORD *)(v15.QuadPart + 72) = a5;
  }
  while ( 1 )
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
      goto LABEL_9;
    if ( v12 )
    {
      if ( v35 && a5 == 0x7FFFFFFFFFFFFFFFLL )
        NtfsRaiseStatusInternal(v8, -1073741608, 0, 0, 68386LL);
    }
    else
    {
      v12 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v12 = (a3[1].AllocationSize.QuadPart >> *((_BYTE *)QuadPart + 488)) - 1;
      v35 = 1;
      a6 = 1;
    }
    v12 -= QuadPart[100];
    if ( v12 >= v10 )
    {
      if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
        v12 = -v13 & (unsigned __int64)((int)(v13 - 1) + v12);
    }
    else
    {
LABEL_9:
      v12 = v10;
    }
    NtfsPreloadAllocationInternal(v8, (__int64)a3, 0, (v12 - 1) & -(__int64)(v12 != 0), 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v26, &v29)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v26, 0LL, 0LL, 0LL, 0LL, &v27, &v25)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v27, 0, (LONGLONG *)v26, &v29, &v28)
      && *(__int64 *)v26 < v12 )
    {
      v12 = *(_QWORD *)v26;
      if ( *(__int64 *)v26 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v12 = -v13 & (*(_QWORD *)v26 + (int)(v13 - 1));
      }
      else
      {
        v12 = v10;
      }
    }
    v16 = v32;
    *(_QWORD *)v31 = a5;
    do
    {
      result = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v12, 0LL, 0LL, 0LL, 0LL, &v27, &v25);
      if ( !result && a3 != *((struct _CC_FILE_SIZES **)v16 + 11) )
        break;
      v23 = -1;
      v18 = v12;
      v24 = v12;
      if ( a7 )
      {
        v19 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v31, 0LL, 0LL, 0LL, 0LL, &v30, &v23);
        v20 = v30;
        if ( !v19 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v30, &v23);
        if ( v27 == v20 && v23 - v25 <= 0x80 )
        {
          v18 = v24;
        }
        else
        {
          if ( v23 < 0x80 )
            v22 = 0;
          else
            v22 = v23 - 128;
          v23 = v22;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v30, v22, (LONGLONG *)&v24, &v29, &v28);
          v35 = 1;
          v18 = -v13 & v24;
          a6 = 1;
          v24 = v18;
        }
        v8 = a1;
      }
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        FileSize = a3[7].FileSize;
        v28 = (v18 << *((_BYTE *)v16 + 488)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(FileSize.QuadPart + 120) )
        {
          if ( (*(_DWORD *)(v8 + 12) & 0x400) == 0 )
            NtfsUpdateFileQuota(v8, 0);
        }
      }
      NtfsDeleteAllocationInternal(v8, a6);
      if ( v35 )
      {
        NtfsCheckpointCurrentTransaction(v8);
        *(_QWORD *)v31 = v24 - 1;
      }
      result = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (char)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(v8, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( v24 != v12 );
    v10 = v36;
    if ( v12 == v36 )
      return result;
    QuadPart = v32;
  }
}
