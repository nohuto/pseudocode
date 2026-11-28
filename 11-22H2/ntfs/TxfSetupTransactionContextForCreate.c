/*
 * XREFs of TxfSetupTransactionContextForCreate @ 0x1C027CCE8
 * Callers:
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0187A6C (TxfReferenceTransactionForCreate.c)
 */

void __fastcall TxfSetupTransactionContextForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rbp
  int v6; // ebx
  void *v9; // rcx
  __int64 v10; // rdx

  v4 = *(_QWORD *)(a4 + 312);
  v6 = a4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 2 )
  {
    v9 = *(void **)(a2 + 184);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a4 + 96);
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v10 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280B05u);
          NtfsRaiseStatusInternal(a1, -1073741637, v6 + 8, v6, 2624261LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280B09u);
        NtfsRaiseStatusInternal(a1, -1072103419, v6 + 8, v6, 2624265LL);
      }
      ObDereferenceObjectDeferDelete(v9);
      *(_QWORD *)(a2 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 184) )
    TxfReferenceTransactionForCreate(a1, v4, a3, a2);
}
