/*
 * XREFs of sub_1C0015634 @ 0x1C0015634
 * Callers:
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 * Callees:
 *     sub_1C00112F0 @ 0x1C00112F0 (sub_1C00112F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00157A4 @ 0x1C00157A4 (sub_1C00157A4.c)
 *     sub_1C0016AAC @ 0x1C0016AAC (sub_1C0016AAC.c)
 *     sub_1C0016D14 @ 0x1C0016D14 (sub_1C0016D14.c)
 *     sub_1C0019498 @ 0x1C0019498 (sub_1C0019498.c)
 *     sub_1C0019C20 @ 0x1C0019C20 (sub_1C0019C20.c)
 */

__int64 __fastcall sub_1C0015634(__int64 a1, ULONG_PTR a2)
{
  int *v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdi
  int v9; // ebp
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  v11 = 0LL;
  sub_1C00117B0((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1701539696;
    *(_QWORD *)(v6 + 8) = a2;
  }
  sub_1C00112F0(a1, a2, 2u, 4);
  sub_1C00157A4(a1, a2, 18LL);
  if ( *(_QWORD *)(a2 + 416) )
  {
    sub_1C0019C20(a1);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  if ( (v2[330] & 0x400) == 0 )
    sub_1C0019498(v2, a2, &v11);
  v7 = v11;
  if ( (_DWORD)v11 )
  {
    v8 = sub_1C0016AAC(a1, (unsigned int)v11);
    if ( v8 )
      goto LABEL_9;
    v7 = v11;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v7 )
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v9 = -1073741670;
    sub_1C00157A4(a1, a2, 13LL);
    goto LABEL_10;
  }
LABEL_9:
  *(_QWORD *)(a2 + 416) = v8;
  v9 = 0;
LABEL_10:
  if ( *(_QWORD *)(a2 + 416) && v8 )
  {
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(v8 + 48);
    *(_DWORD *)(a2 + 464) = *(_DWORD *)(v8 + 56);
    *(_DWORD *)(a2 + 468) = *(_DWORD *)(v8 + 24);
  }
  if ( v9 >= 0 )
  {
    sub_1C0016D14(v2, a2);
    sub_1C00157A4(a1, a2, 20LL);
    sub_1C00157A4(a1, a2, 4LL);
  }
  return (unsigned int)v9;
}
