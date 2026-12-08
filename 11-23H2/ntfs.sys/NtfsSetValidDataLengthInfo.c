/*
 * XREFs of NtfsSetValidDataLengthInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsFlushAndPurgeScb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromFileObject
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, PIRP a2, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  _DWORD *v10; // r14
  __int64 v11; // r15
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  signed __int64 v16; // rdx
  signed __int64 v17; // r8

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( !_bittest16((const signed __int16 *)(a4 + 104), 9u)
    && (a2->RequestorMode || CurrentStackLocation->MinorFunction != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 192) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v13 = -1073741727;
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1000271;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( *(_BYTE *)(a3 + 444) && CurrentStackLocation->MinorFunction != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 1000286;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 392) || (v7 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 64) + 24LL) )
  {
    v13 = -1073741637;
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1000297;
    goto LABEL_19;
  }
  v8 = *(_QWORD *)(a3 + 40);
  v9 = *(_QWORD *)a2->AssociatedIrp.MasterIrp;
  if ( v9 >= v8 && v9 <= *(_QWORD *)(a3 + 32) && v9 >= 0 )
  {
    if ( v9 == v8 )
    {
      return 0LL;
    }
    v10 = (_DWORD *)(a3 + 192);
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
    {
      return 0LL;
    }
    NtfsSnapshotScb((_QWORD *)a1, a3);
    NtfsFlushAndPurgeScb((_QWORD *)a1, a3);
    v11 = *(_QWORD *)(a3 + 40);
    *v10 = *v10;
    if ( (*v10 & 0x20000) == 0 )
    {
LABEL_11:
      *(_QWORD *)(a3 + 40) = v9;
      if ( *(_BYTE *)(a3 + 444) )
      {
        *(_QWORD *)(a3 + 448) = v9;
      }
      NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
      NtfsUpdateScbFromFileObject(CurrentStackLocation->FileObject, a3, 0);
      NtfsSetBothCacheSizes(a1, CurrentStackLocation->FileObject, (_CC_FILE_SIZES *)(a3 + 24), a3);
      ClearFlagInterlocked(v10, 4);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v11, v9 - v11, 0LL);
      return 0LL;
    }
    v16 = *(_QWORD *)(a3 + 448);
    if ( v16 >= v9 )
    {
      if ( *(_QWORD *)(a3 + 40) <= v9 )
      {
        goto LABEL_11;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) && v9 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v17 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v17 < v16 )
        {
          *(_QWORD *)(a3 + 448) = v17;
        }
        goto LABEL_11;
      }
    }
    *(_QWORD *)(a3 + 448) = v9;
    goto LABEL_11;
  }
  if ( NtfsStatusDebugFlags )
  {
    v15 = 1000311;
    goto LABEL_41;
  }
  return 3221225485LL;
}
