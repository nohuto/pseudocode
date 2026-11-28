/*
 * XREFs of sub_18004352C @ 0x18004352C
 * Callers:
 *     sub_180041DCC @ 0x180041DCC (sub_180041DCC.c)
 *     sub_18007FD58 @ 0x18007FD58 (sub_18007FD58.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_18013A66C @ 0x18013A66C (sub_18013A66C.c)
 * Callees:
 *     sub_180043598 @ 0x180043598 (sub_180043598.c)
 */

char __fastcall sub_18004352C(__int64 a1, const void *a2, rsize_t a3)
{
  if ( !(unsigned __int8)sub_180043598(a1, a3) )
    return 0;
  memcpy_s(
    *(void *const *)(a1 + 8),
    (*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) & -(__int64)(*(_QWORD *)(a1 + 8) < *(_QWORD *)(a1 + 16)),
    a2,
    a3);
  *(_QWORD *)(a1 + 8) += a3;
  return 1;
}
