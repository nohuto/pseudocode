/*
 * XREFs of NtfsCompleteReadRequest
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCompleteReadRequest(_LIST_ENTRY *a1, _IRP *a2, unsigned int a3)
{
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 != -1073741807
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, a3, 0x1C00C5u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, a3, a2 != 0LL, (a3 & 0x80000000) == 0);
}
