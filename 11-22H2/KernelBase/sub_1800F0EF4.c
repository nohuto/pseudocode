/*
 * XREFs of sub_1800F0EF4 @ 0x1800F0EF4
 * Callers:
 *     __FC_Subscribe @ 0x1800F2240 (__FC_Subscribe.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800F02F0 @ 0x1800F02F0 (sub_1800F02F0.c)
 *     sub_1800F0FD8 @ 0x1800F0FD8 (sub_1800F0FD8.c)
 */

__int64 __fastcall sub_1800F0EF4(_RTL_SRWLOCK *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  _RTL_SRWLOCK *v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = a1;
  v5 = qword_180383DC8;
  sub_18006D300((_RTL_SRWLOCK *)(qword_180383DC8 + 88), &v18);
  v10 = 0LL;
  if ( !*(_QWORD *)(v5 + 128) )
    *(_QWORD *)(v5 + 128) = sub_1800F0FD8(*(_QWORD *)(v5 + 72), v9, v5);
  v11 = *(_QWORD *)(v5 + 120) + 1LL;
  *(_QWORD *)(v5 + 120) = v11;
  v12 = *(_QWORD *)(v5 + 104);
  if ( *(_QWORD *)(v5 + 112) < v12 )
    goto LABEL_7;
  v13 = 2 * v12;
  if ( !v12 )
    v13 = 10LL;
  if ( sub_1800F02F0((void **)(v5 + 96), v13) )
  {
LABEL_7:
    v10 = v11;
    v14 = *(_QWORD *)(v5 + 96);
    v15 = a5;
    v16 = 32LL * *(_QWORD *)(v5 + 112);
    *(_QWORD *)(v16 + v14) = a4;
    *(_QWORD *)(v16 + v14 + 8) = v15;
    *(_DWORD *)(v16 + v14 + 16) = a2;
    *(_DWORD *)(v16 + v14 + 20) = a3;
    *(_QWORD *)(v16 + v14 + 24) = v11;
    ++*(_QWORD *)(v5 + 112);
  }
  sub_180068324(&v18);
  return v10;
}
