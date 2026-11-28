/*
 * XREFs of sub_1800D69D4 @ 0x1800D69D4
 * Callers:
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     sub_1800D7B90 @ 0x1800D7B90 (sub_1800D7B90.c)
 *     sub_1800D81DC @ 0x1800D81DC (sub_1800D81DC.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 */

__int64 *__fastcall sub_1800D69D4(__int64 *a1, __int64 a2, __int64 a3, unsigned int *a4, unsigned int *a5)
{
  __int64 v8; // rax
  unsigned int *v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v13[0] = &v14;
  v8 = sub_1800E770C(0x118uLL);
  v9 = a5;
  v10 = v8;
  *(_DWORD *)(v8 + 8) = 1;
  v11 = v8 + 16;
  *(_DWORD *)(v8 + 12) = 1;
  *(_QWORD *)v8 = &off_180229710;
  sub_1800D7B90(v8 + 16, a3, *a4, *v9, v13[0]);
  v13[1] = 0LL;
  *a1 = v11;
  a1[1] = v10;
  sub_1800D81DC(v13);
  return a1;
}
