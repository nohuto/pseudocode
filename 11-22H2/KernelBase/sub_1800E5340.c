/*
 * XREFs of sub_1800E5340 @ 0x1800E5340
 * Callers:
 *     sub_1800E67B0 @ 0x1800E67B0 (sub_1800E67B0.c)
 * Callees:
 *     sub_1800E56C4 @ 0x1800E56C4 (sub_1800E56C4.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_1800E5340(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // rbx

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v5 = (void *)sub_1800E56C4(a1, a2);
  memmove(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return sub_1800E5064(a1, (__int64)v5, v4, a2);
}
