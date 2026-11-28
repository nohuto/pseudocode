/*
 * XREFs of NtfsDeleteAllocationForward @ 0x1C01F1B68
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsNumberOfRunsInRange @ 0x1C001E460 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C001E530 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 */

LONGLONG __fastcall NtfsDeleteAllocationForward(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        LONGLONG a5,
        char a6)
{
  LONGLONG v6; // r15
  int v8; // r12d
  __int64 v9; // r13
  LARGE_INTEGER ValidDataLength; // rbx
  LONG HighPart; // eax
  unsigned int v12; // r14d
  LARGE_INTEGER AllocationSize; // rdx
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rcx
  LONGLONG v17; // rdx
  LONGLONG v18; // r12
  __int64 v19; // r9
  char v20; // al
  __int64 v21; // r12
  ULONG v22; // r8d
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  LARGE_INTEGER FileSize; // rdx
  LONGLONG result; // rax
  ULONG v27; // [rsp+50h] [rbp-39h] BYREF
  LONGLONG v28; // [rsp+58h] [rbp-31h] BYREF
  __int64 v29; // [rsp+60h] [rbp-29h] BYREF
  LONGLONG v30; // [rsp+68h] [rbp-21h] BYREF
  LONGLONG v31; // [rsp+70h] [rbp-19h] BYREF
  LARGE_INTEGER v32; // [rsp+78h] [rbp-11h]
  __int64 v33; // [rsp+80h] [rbp-9h] BYREF
  LONGLONG v34[9]; // [rsp+88h] [rbp-1h] BYREF
  int v37; // [rsp+F0h] [rbp+67h]
  ULONG v38; // [rsp+F8h] [rbp+6Fh] BYREF

  v6 = a5;
  v28 = 0LL;
  v8 = 7;
  v29 = 0LL;
  v9 = a4;
  v37 = 7;
  v38 = 0;
  ValidDataLength = a3[7].ValidDataLength;
  HighPart = a3[18].AllocationSize.HighPart;
  v12 = 1;
  v32 = ValidDataLength;
  v33 = 0LL;
  v27 = 0;
  v31 = 0LL;
  v34[0] = 0LL;
  v30 = 0LL;
  a6 = 0;
  if ( HighPart )
  {
    v12 = (unsigned int)(HighPart + *(_DWORD *)(ValidDataLength.QuadPart + 480)) >> *(_DWORD *)(ValidDataLength.QuadPart
                                                                                              + 488);
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      v9 = -v12 & (unsigned __int64)((int)(v12 - 1) + a4);
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].FileSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v9 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
    {
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v9;
      AllocationSize = a3[20].AllocationSize;
    }
    if ( v6 > *(_QWORD *)(AllocationSize.QuadPart + 72) )
      *(_QWORD *)(AllocationSize.QuadPart + 72) = v6;
  }
  if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
    v14 = (a3[1].AllocationSize.QuadPart >> *(_BYTE *)(ValidDataLength.QuadPart + 488)) - 1;
  else
    v14 = v6;
  v15 = v9;
  while ( 2 )
  {
    if ( (v8 & 2) == 0 )
      goto LABEL_22;
    v16 = *(unsigned int *)(v32.QuadPart + 400);
    if ( v14 - v9 + 1 < v16 )
      goto LABEL_22;
    if ( a6 && v6 == 0x7FFFFFFFFFFFFFFFLL )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 69217LL);
    a6 = 1;
    v15 += v16;
    v37 = v8 | 1;
    if ( v15 <= v14 )
    {
      if ( a3[18].AllocationSize.HighPart && v6 == 0x7FFFFFFFFFFFFFFFLL )
        v15 = (-v12 & (unsigned __int64)((int)(v12 - 1) + v15)) - 1;
    }
    else
    {
LABEL_22:
      v15 = v14;
    }
    NtfsPreloadAllocationInternal(
      a1,
      (__int64)a3,
      0,
      (v9 - 1) & -(__int64)(v9 != 0),
      (v15 + 1) & -(__int64)(v15 != 0),
      0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v15, 0LL, 0LL, 0LL, 0LL, &v29, &v38) )
    {
      if ( NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v29, 0, &v31, v34, &v30) )
      {
        v17 = v30 + v31 - 1;
        v31 = v17;
        if ( v17 > v15 )
        {
          if ( v17 <= v14 )
          {
            v15 = v17;
            if ( a3[18].AllocationSize.HighPart && v6 == 0x7FFFFFFFFFFFFFFFLL )
              v15 = (-v12 & (unsigned __int64)(v17 + (int)(v12 - 1))) - 1;
          }
          else
          {
            v15 = v14;
          }
        }
      }
    }
    v18 = v9;
    a5 = v9;
    while ( NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v18, 0LL, 0LL, 0LL, 0LL, &v29, &v38)
         || a3 == *(struct _CC_FILE_SIZES **)(v32.QuadPart + 88) )
    {
      v19 = v15;
      v28 = v15;
      if ( (v37 & 2) != 0 )
      {
        v20 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v15, 0LL, 0LL, 0LL, 0LL, &v33, &v27);
        v21 = v33;
        if ( !v20 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v33, &v27);
        if ( v29 != v21 )
        {
          v22 = -1;
LABEL_42:
          v38 = v22;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v29, v22, &v28, v34, &v30);
          v19 = v28;
          v18 = a5;
          if ( v38 == -1 && v28 > a5 )
            v19 = --v28;
          if ( a3[18].AllocationSize.HighPart )
          {
            v23 = -v12 & (unsigned __int64)(v19 + (int)(v12 - 1));
            if ( a5 == v23 )
              v24 = v12 - 1;
            else
              v24 = -1LL;
            v19 = v23 + v24;
            if ( (__int64)(v23 + v24) > v15 )
              v19 = v15;
            v28 = v19;
          }
          v37 |= 1u;
          a6 = 1;
          goto LABEL_53;
        }
        if ( v27 - v38 > 0x80 )
        {
          v22 = v38 + 128;
          goto LABEL_42;
        }
        v19 = v28;
        v18 = a5;
      }
LABEL_53:
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && v6 == 0x7FFFFFFFFFFFFFFFLL )
      {
        FileSize = a3[7].FileSize;
        v30 = v18 - v19 - 1;
        if ( *(_QWORD *)(FileSize.QuadPart + 120) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, 0);
            v19 = v28;
          }
        }
      }
      NtfsDeleteAllocationInternal(a1, (__int64)a3, v18, v19, v37 & 1);
      if ( a6 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        result = v28;
        if ( (v37 & 4) != 0 )
          return result;
        v18 = v28 + 1;
        a5 = v28 + 1;
      }
      else
      {
        result = v28;
      }
      if ( v6 == 0x7FFFFFFFFFFFFFFFLL && a2 && result == v14 )
      {
        NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
        result = v28;
      }
      if ( result == v15 )
        break;
    }
    if ( v15 != v14 )
    {
      v8 = v37;
      continue;
    }
    return v14;
  }
}
