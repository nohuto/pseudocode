/*
 * XREFs of TxfSetupTransactionContextForCreate
 * Callers:
 *     NtfsAccessCheck
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReferenceTransactionForCreate
 */

void __fastcall TxfSetupTransactionContextForCreate(_LIST_ENTRY *a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 v4; // rbp
  void *v9; // rcx
  __int64 v10; // rdx

  v4 = a4[40];
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 2 )
  {
    v9 = *(void **)(a2 + 184);
    if ( v9 )
    {
      v10 = a4[12];
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v10 + 24) & 0x100000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280B05u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC00000BB, a4 + 1, (__int64)a4, 2624261LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280B09u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0190005, a4 + 1, (__int64)a4, 2624265LL);
      }
      ObDereferenceObjectDeferDelete(v9);
      *(_QWORD *)(a2 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 184) )
  {
    TxfReferenceTransactionForCreate((__int64)a1, v4, a3, a2);
  }
}
