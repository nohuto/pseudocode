/*
 * XREFs of NtfsSwapMcbs @ 0x1C0057A7C
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGrowMcbArray @ 0x1C002817C (NtfsGrowMcbArray.c)
 */

__int64 __fastcall NtfsSwapMcbs(__int64 a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // edx
  __int64 v6; // r8
  unsigned int i; // ecx
  __int64 v8; // r9
  unsigned int j; // edx
  __int64 v10; // r8

  ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  ExAcquireAutoExpandPushLockExclusive(a2 + 32, 0LL);
  if ( *(_DWORD *)(a2 + 16) == 1 && !NtfsGrowMcbArray(a2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0BB6u);
    ExRaiseStatus(-1073741670);
  }
  if ( *(_DWORD *)(a2 + 16) == 3 && !NtfsGrowMcbArray(a2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0BBBu);
    ExRaiseStatus(-1073741670);
  }
  if ( *(_DWORD *)(a1 + 16) == 1 && !NtfsGrowMcbArray(a1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0BC1u);
    ExRaiseStatus(-1073741670);
  }
  if ( *(_DWORD *)(a1 + 16) == 3 && !NtfsGrowMcbArray(a1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C0BC6u);
    ExRaiseStatus(-1073741670);
  }
  v4 = *(_DWORD *)(a1 + 12);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(a2 + 24) = v6;
  *(_DWORD *)(a2 + 16) = v5;
  *(_DWORD *)(a2 + 12) = v4;
  for ( i = 0; i < v5; ++i )
  {
    v8 = *(_QWORD *)(32LL * i + v6 + 16);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 24) = a2;
      v5 = *(_DWORD *)(a2 + 16);
      v6 = *(_QWORD *)(a2 + 24);
    }
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 16); ++j )
  {
    v10 = *(_QWORD *)(32LL * j + *(_QWORD *)(a1 + 24) + 16);
    if ( v10 )
      *(_QWORD *)(v10 + 24) = a1;
  }
  ExReleaseAutoExpandPushLockExclusive(a2 + 32, 0LL);
  return ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
}
