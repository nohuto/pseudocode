/*
 * XREFs of HalpDmaAllocateMappingResources
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     HalpDmaAllocateReservedMapping
 *     HalpDmaAllocateReservedMappingArray
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeQueryMaximumProcessorCountEx
 *     MmFreeMappingAddress
 */

__int64 HalpDmaAllocateMappingResources()
{
  ULONG MaximumProcessorCount; // edi
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG v12; // ebx
  __int64 v13; // rsi
  __int64 ReservedMapping; // rax
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int ReservedMappingArray; // ebx
  __int64 v23; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  qword_140C70C90 = HalpMmAllocCtxAlloc(v2, 8LL * MaximumProcessorCount);
  if ( !qword_140C70C90 )
  {
    return 3221225626LL;
  }
  v4 = HalpMmAllocCtxAlloc(v3, 4144LL * MaximumProcessorCount);
  v6 = v4;
  if ( !v4 )
  {
    v16 = qword_140C70C90;
LABEL_14:
    HalpMmAllocCtxFree(v5, v16);
    return 3221225626LL;
  }
  if ( MaximumProcessorCount )
  {
    v7 = (_QWORD *)qword_140C70C90;
    v5 = v4 + 32;
    do
    {
      *(_QWORD *)v5 = 0LL;
      v8 = (_QWORD *)(v5 - 32);
      *(_DWORD *)(v5 + 12) = 0;
      *v8 = 0LL;
      *(_DWORD *)(v5 - 24) = 131128;
      *(_DWORD *)(v5 + 8) = 4096;
      v5 += 4144LL;
      *v7++ = v8;
      --v1;
    }
    while ( v1 );
  }
  qword_140D13090 = 0LL;
  v9 = 4;
  if ( MaximumProcessorCount <= 4 )
  {
    qword_140C70C98 = HalpMmAllocCtxAlloc(v5, 8LL * MaximumProcessorCount);
    if ( qword_140C70C98 )
    {
      v12 = 0;
      if ( !MaximumProcessorCount )
      {
LABEL_12:
        byte_140C70C88 = 1;
        return 0LL;
      }
      v13 = 0LL;
      while ( 1 )
      {
        ReservedMapping = HalpDmaAllocateReservedMapping(v11, v10);
        v10 = qword_140C70C98;
        *(_QWORD *)(v13 + qword_140C70C98) = ReservedMapping;
        if ( !ReservedMapping )
        {
          break;
        }
        ++v12;
        v13 += 8LL;
        if ( v12 >= MaximumProcessorCount )
        {
          goto LABEL_12;
        }
      }
      if ( v12 )
      {
        v17 = 0LL;
        v18 = v12;
        do
        {
          v19 = *(_QWORD *)(v17 + v10);
          MmFreeMappingAddress(*(PVOID *)(v19 + 16), 'DlaH');
          HalpMmAllocCtxFree(v20, v19);
          v10 = qword_140C70C98;
          v17 += 8LL;
          --v18;
        }
        while ( v18 );
      }
      HalpMmAllocCtxFree(v11, v10);
      v9 = MaximumProcessorCount;
      goto LABEL_21;
    }
    HalpMmAllocCtxFree(v11, qword_140C70C90);
    v16 = v6;
    goto LABEL_14;
  }
LABEL_21:
  ReservedMappingArray = HalpDmaAllocateReservedMappingArray(MaximumProcessorCount, v9);
  if ( ReservedMappingArray < 0 )
  {
    HalpMmAllocCtxFree(v21, qword_140C70C90);
    HalpMmAllocCtxFree(v23, v6);
  }
  return (unsigned int)ReservedMappingArray;
}
