/*
 * XREFs of sub_1800D82F0 @ 0x1800D82F0
 * Callers:
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 *     sub_1800BC45C @ 0x1800BC45C (sub_1800BC45C.c)
 *     sub_1800D80F8 @ 0x1800D80F8 (sub_1800D80F8.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E6A10 @ 0x1800E6A10 (sub_1800E6A10.c)
 * Callees:
 *     sub_1800D83F4 @ 0x1800D83F4 (sub_1800D83F4.c)
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

__int64 __fastcall sub_1800D82F0(_QWORD *a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_1800D83F4(*a1);
    return j_AppXFreeMemory_0(v1);
  }
  return result;
}
