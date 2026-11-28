/*
 * XREFs of sub_1800F0FD8 @ 0x1800F0FD8
 * Callers:
 *     sub_1800F0EF4 @ 0x1800F0EF4 (sub_1800F0EF4.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800E6898 @ 0x1800E6898 (sub_1800E6898.c)
 *     sub_1800EB2DC @ 0x1800EB2DC (sub_1800EB2DC.c)
 */

__int64 __fastcall sub_1800F0FD8(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r14
  PVOID Ptr; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _RTL_SRWLOCK *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v5 = 0LL;
  v6 = 0LL;
  sub_18006D300(a1 + 1, &v13);
  v7 = (__int64)a1[168].Ptr + 1;
  a1[168].Ptr = (PVOID)v7;
  Ptr = a1[170].Ptr;
  if ( a1[171].Ptr < Ptr || (!Ptr ? (v9 = 10LL) : (v9 = 2LL * (_QWORD)Ptr), sub_1800E6898(&a1[169].Ptr, v9)) )
  {
    v6 = v7;
    v10 = 3 * (__int64)a1[171].Ptr;
    v11 = a1[169].Ptr;
    v11[v10] = sub_1800F0E60;
    v11[v10 + 1] = a3;
    v11[v10 + 2] = v7;
    v5 = (__int64)++a1[171].Ptr;
  }
  sub_180068324(&v13);
  if ( v6 && a1[137].Ptr )
    sub_1800EB2DC((__int64)&a1[123], v5);
  return v6;
}
