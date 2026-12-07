/*
 * XREFs of HalPutScatterGatherListV3
 * Callers:
 *     HalPutScatterGatherList
 * Callees:
 *     ExFreePoolWithTag
 *     HalFlushAdapterBuffersEx
 *     HalpContinueProcessingWaitQueue
 *     HalpDmaStartWcb
 *     IoFreeMapRegistersV3
 *     IoFreeMdl
 *     MmUnmapLockedPages
 */

void __fastcall HalPutScatterGatherListV3(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  char v7; // r15
  __int64 *v8; // rsi
  struct _MDL *v9; // rdi
  struct _MDL *Next; // rbp

  v4 = *(_QWORD *)(a2 + 8);
  if ( (*(_DWORD *)v4 & 2) != 0 )
  {
    v7 = 1;
    v8 = (__int64 *)(v4 + 24);
    if ( *(_QWORD *)(v4 + 24) )
    {
      while ( 1 )
      {
        v8 = (__int64 *)(v4 + 24);
        if ( HalpDmaStartWcb(a1, (_QWORD *)(v4 + 48), 1, a4) )
        {
          break;
        }
        _mm_pause();
      }
    }
  }
  else
  {
    v7 = 0;
    v8 = (__int64 *)(v4 + 24);
  }
  HalFlushAdapterBuffersEx(
    a1,
    *(_QWORD *)(v4 + 8),
    *v8,
    *(_QWORD *)(v4 + 32) - *(unsigned int *)(*(_QWORD *)(v4 + 8) + 44LL) - *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL),
    *(_DWORD *)(v4 + 40),
    a3);
  IoFreeMapRegistersV3(a1, *v8, *(_DWORD *)(v4 + 44));
  v9 = *(struct _MDL **)(v4 + 16);
  if ( v9 )
  {
    do
    {
      Next = v9->Next;
      if ( (v9->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v9->MappedSystemVa, v9);
      }
      IoFreeMdl(v9);
      v9 = Next;
    }
    while ( Next );
  }
  if ( v7 && *v8 )
  {
    HalpContinueProcessingWaitQueue(a1);
  }
  if ( (*(_DWORD *)v4 & 1) == 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v4 + 160), 0);
  }
}
