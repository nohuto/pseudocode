/*
 * XREFs of sub_1800E5268 @ 0x1800E5268
 * Callers:
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 * Callees:
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_1800E5268(__int64 a1, SIZE_T a2)
{
  __int64 v3; // rdi
  void *v5; // rbx

  v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = (void *)sub_1800E770C(a2);
  memmove(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return sub_1800E4F48(a1, (__int64)v5, v3, a2);
}
