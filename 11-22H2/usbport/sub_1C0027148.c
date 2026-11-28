/*
 * XREFs of sub_1C0027148 @ 0x1C0027148
 * Callers:
 *     sub_1C0026F38 @ 0x1C0026F38 (sub_1C0026F38.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 */

void __fastcall sub_1C0027148(__int64 a1, int **a2, KDEFERRED_ROUTINE *a3, int *a4)
{
  int *v4; // rdi
  KIRQL v9; // al
  KIRQL v10; // r15
  int *v11; // rdi
  int **v12; // rax

  v4 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v4, *v4, 0x4F444648u);
  v9 = sub_1C00137A0(a1, (__int64)a2);
  *((_DWORD *)a2 + 74) = 0;
  *((_DWORD *)a2 + 79) = 7;
  v10 = v9;
  KeInitializeDpc((PRKDPC)(a2 + 3), a3, a2);
  KeInitializeThreadedDpc((PRKDPC)(a2 + 11), a3, a2);
  a2[30] = 0LL;
  v11 = v4 + 1094;
  a2[31] = 0LL;
  v12 = (int **)*((_QWORD *)v11 + 1);
  if ( *v12 != v11 )
    __fastfail(3u);
  *a2 = v11;
  a2[1] = (int *)v12;
  *v12 = (int *)a2;
  *((_QWORD *)v11 + 1) = a2;
  *((_DWORD *)a2 + 74) = 0;
  a2[38] = a4;
  *((_DWORD *)a2 + 4) = 1668310104;
  a2[27] = (int *)a1;
  *((_DWORD *)a2 + 78) = 1000;
  sub_1C00123F0(a1, v10);
}
