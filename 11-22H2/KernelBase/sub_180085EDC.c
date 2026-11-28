/*
 * XREFs of sub_180085EDC @ 0x180085EDC
 * Callers:
 *     RegFlushKey @ 0x180085E50 (RegFlushKey.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_180085EDC(void *a1)
{
  NTSTATUS v1; // eax

  if ( a1 == (void *)-2147483644LL || a1 == (void *)-2147483568LL || a1 == (void *)-2147483552LL )
    return 0;
  v1 = NtFlushKey(a1);
  return RtlNtStatusToDosError(v1);
}
