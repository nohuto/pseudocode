/*
 * XREFs of NtOfsMatchSecurityHash @ 0x1C01551B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsMatchSecurityHash(__int64 a1, int a2)
{
  if ( **(_DWORD **)(a1 + 8) == a2 )
    return 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x1F1523u);
  return 3221226099LL;
}
