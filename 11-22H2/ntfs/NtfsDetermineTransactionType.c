/*
 * XREFs of NtfsDetermineTransactionType @ 0x1C0059F78
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0069AFC (TxfCheckForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall NtfsDetermineTransactionType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6,
        _BYTE *a7)
{
  unsigned int v7; // edi
  __int64 v11; // rax
  __int64 result; // rax
  char v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edx
  unsigned int v17; // r8d

  v7 = 0;
  if ( !a5 )
  {
    if ( a4 )
    {
      v11 = *(_QWORD *)(a4 + 80);
      if ( v11 )
      {
        if ( *(_QWORD *)(v11 + 56) )
        {
          result = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0, 0LL);
          v7 = result;
          if ( (int)result < 0 )
            return result;
        }
      }
    }
  }
  if ( *(_QWORD *)(a2 + 40) == *(_QWORD *)(a3 + 280) + 16LL )
  {
    if ( !a5 && *(_QWORD *)(a1 + 392) )
    {
      a7[1] |= 2u;
      *a6 = 0LL;
    }
    return v7;
  }
  *a6 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v13 = TxfCheckForDefaultReader(a2, a3, a6);
  if ( *a6 )
    *a7 |= 0x20u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  v14 = *a6;
  if ( !*a6 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL);
    *a6 = v14;
  }
  if ( !v14 )
  {
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1838594;
        goto LABEL_23;
      }
      return 3222863947LL;
    }
    return v7;
  }
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v14 + 256));
  v15 = *a6;
  v16 = *(_DWORD *)(*a6 + 8);
  if ( (v16 & 0x80020) == 0x80020 )
  {
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
    if ( NtfsStatusDebugFlags )
    {
      v17 = 1838555;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019004B, v17);
      return 3222863947LL;
    }
    return 3222863947LL;
  }
  if ( (v16 & 0x2000) == 0 )
  {
    a7[1] |= 1u;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a6 + 16) + 44LL));
    ExReleaseFastMutex(*(PFAST_MUTEX *)(*a6 + 256));
    return v7;
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v15 + 256));
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x1C0DE9u);
  return 3222863907LL;
}
