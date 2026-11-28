/*
 * XREFs of sub_1800E52D4 @ 0x1800E52D4
 * Callers:
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 * Callees:
 *     sub_1800E5678 @ 0x1800E5678 (sub_1800E5678.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_1800E52D4(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // rbx

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  v5 = (void *)sub_1800E5678(a1, a2);
  memmove(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return sub_1800E5008(a1, (__int64)v5, v4, a2);
}
