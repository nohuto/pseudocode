/*
 * XREFs of sub_1801558A0 @ 0x1801558A0
 * Callers:
 *     sub_180016B10 @ 0x180016B10 (sub_180016B10.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1801558A0(__int64 *a1)
{
  __int64 v1; // rbx
  BOOLEAN result; // al

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v1 + 48));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v1);
  }
  return result;
}
