/*
 * XREFs of sub_18000A04C @ 0x18000A04C
 * Callers:
 *     sub_18000A00C @ 0x18000A00C (sub_18000A00C.c)
 *     sub_18008A1D4 @ 0x18008A1D4 (sub_18008A1D4.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18008A1A8 @ 0x18008A1A8 (sub_18008A1A8.c)
 */

__int64 __fastcall sub_18000A04C(__int64 a1)
{
  void *v3; // rbx
  HANDLE ProcessHeap; // rax

  sub_18008A1A8(a1 + 232);
  if ( *(_BYTE *)(a1 + 64) )
  {
    v3 = *(void **)(a1 + 56);
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v3);
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  return sub_18000A098(a1);
}
