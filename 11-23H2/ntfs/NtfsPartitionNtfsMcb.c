/*
 * XREFs of NtfsPartitionNtfsMcb @ 0x1C0057920
 * Callers:
 *     NtfsMoveAllocationRange @ 0x1C01FD6F0 (NtfsMoveAllocationRange.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C001E1A8 (NtfsMcbLookupArrayIndex.c)
 *     NtfsInsertNewRange @ 0x1C0027DF0 (NtfsInsertNewRange.c)
 */

char __fastcall NtfsPartitionNtfsMcb(__int64 a1, __int64 a2)
{
  char v4; // di
  int v5; // eax
  __int64 v6; // r15
  unsigned int i; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 *v12; // rax
  unsigned int j; // ebx
  __int64 v14; // rdx
  unsigned int v15; // r8d

  v4 = 1;
  v5 = *(_DWORD *)(a1 + 12);
  if ( !v5 )
    return 0;
  v6 = *(_QWORD *)(32LL * (unsigned int)(v5 - 1) + *(_QWORD *)(a1 + 24) + 8);
  for ( i = 0; i < 3; ++i )
  {
    v8 = *(_QWORD *)(a2 + 16LL * i);
    if ( v8 <= v6 )
    {
      v10 = NtfsMcbLookupArrayIndex(a1, v8);
      v11 = *(_QWORD *)(32LL * v10 + *(_QWORD *)(a1 + 24) + 16);
      if ( v11 )
      {
        v12 = *(__int64 **)(v11 + 32);
        if ( *v12 < v9 && v12[1] >= v9 && !NtfsInsertNewRange(a1, v9, v10, 0) )
          return 0;
      }
    }
  }
  for ( j = 0; j < 3; ++j )
  {
    v14 = *(_QWORD *)(a2 + 16LL * j);
    if ( v14 <= v6 )
    {
      v15 = NtfsMcbLookupArrayIndex(a1, v14);
      if ( !*(_QWORD *)(32LL * v15 + *(_QWORD *)(a1 + 24) + 16) )
        v15 = -1;
      *(_DWORD *)(a2 + 16LL * j + 8) = v15;
    }
    else
    {
      *(_DWORD *)(a2 + 16LL * j + 8) = (v14 != v6 + 1) - 2;
    }
  }
  return v4;
}
