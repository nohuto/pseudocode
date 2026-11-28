/*
 * XREFs of sub_1800E2E8C @ 0x1800E2E8C
 * Callers:
 *     TestCreate @ 0x180041C20 (TestCreate.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_180068138 @ 0x180068138 (sub_180068138.c)
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800E4BC8 @ 0x1800E4BC8 (sub_1800E4BC8.c)
 */

__int64 __fastcall sub_1800E2E8C(void *a1, unsigned int a2, char a3, unsigned int a4, __int64 a5, __int128 *a6)
{
  __int64 v6; // r14
  __int128 *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  int *v14; // rsi
  _QWORD *v15; // rax
  _RTL_SRWLOCK *v17[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v19[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+68h] [rbp-8h]
  int v22; // [rsp+6Ch] [rbp-4h]
  void *v23; // [rsp+A0h] [rbp+30h] BYREF

  v23 = a1;
  v6 = qword_180383D58;
  sub_18006D300((_RTL_SRWLOCK *)qword_180383D58, v17);
  v10 = a6;
  v12 = sub_1800BB92C(a2, v11, v6 + 8, a5, a4, a6);
  v13 = v12;
  *(_DWORD *)(v12 + 88) = 1;
  v14 = (int *)(v12 + 60);
  if ( (a3 & 1) != 0 )
  {
    v18 = *v10;
    v15 = sub_1800D8B7C(v12 + 72, &v23, a2, (__int64)&v18, (__int64 *)(v12 + 72), (_DWORD *)(v12 + 60));
    sub_180068138((_QWORD *)(v13 + 80), v15);
    sub_180041AB4(&v23);
  }
  v19[0] = 0;
  v19[1] = *(_DWORD *)(v13 + 88);
  v19[2] = *(_DWORD *)(v13 + 56);
  v20 = *(_QWORD *)(v13 + 32);
  v21 = *v14;
  v22 = *(_DWORD *)(v13 + 40);
  sub_1800E4BC8(v6, v13, v19, a5);
  sub_180068324(v17);
  return v13;
}
