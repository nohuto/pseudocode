/*
 * XREFs of sub_1800EAB08 @ 0x1800EAB08
 * Callers:
 *     sub_1800EAAD4 @ 0x1800EAAD4 (sub_1800EAAD4.c)
 *     sub_1800F04C8 @ 0x1800F04C8 (sub_1800F04C8.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18008A1A8 @ 0x18008A1A8 (sub_18008A1A8.c)
 */

__int64 __fastcall sub_1800EAB08(__int64 a1)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax

  sub_18008A1A8(a1 + 232);
  if ( *(_BYTE *)(a1 + 64) )
  {
    v2 = *(void **)(a1 + 56);
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v2);
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  return sub_1800EAB70(a1);
}
