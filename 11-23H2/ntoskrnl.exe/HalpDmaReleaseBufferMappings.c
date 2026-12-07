/*
 * XREFs of HalpDmaReleaseBufferMappings
 * Callers:
 *     HalpDmaFreeMapRegisters
 *     HalpDmaSyncMapBuffers
 *     HalpDmaZeroMapBuffers
 * Callees:
 *     KxReleaseQueuedSpinLock
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall HalpDmaReleaseBufferMappings(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rsi
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx

  v4 = a3;
  if ( *(_QWORD *)a4 )
  {
    v7 = *(void **)(a4 + 8);
    if ( *(_BYTE *)(a4 + 48) )
    {
      MmUnmapReservedMapping(v7, 'DlaH', *(PMDL *)a4);
      if ( !byte_140C70C88 )
      {
        KxReleaseQueuedSpinLock(a4 + 24, v8, v9, v10);
        v11 = *(_QWORD *)(a4 + 16);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF) == 1
          && !_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 28), 1, 0) )
        {
          RtlpInterlockedPushEntrySList(&stru_140D19060, (PSLIST_ENTRY)v11);
        }
      }
    }
    else
    {
      MmUnmapLockedPages(v7, *(PMDL *)a4);
    }
    if ( (_DWORD)v4 )
    {
      v12 = v4;
      do
      {
        if ( (*(_BYTE *)(a2 + 48) & 0x10) != 0 )
        {
          *(_QWORD *)(a2 + 48) = *(_DWORD *)(a2 + 48) & 0xFEF;
        }
        a2 = *(_QWORD *)(a2 + 8);
        --v12;
      }
      while ( v12 );
    }
  }
}
