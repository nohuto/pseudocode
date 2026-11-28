/*
 * XREFs of sub_1800EC484 @ 0x1800EC484
 * Callers:
 *     sub_1800ED8A4 @ 0x1800ED8A4 (sub_1800ED8A4.c)
 * Callees:
 *     sub_1800EB87C @ 0x1800EB87C (sub_1800EB87C.c)
 *     sub_1800EC554 @ 0x1800EC554 (sub_1800EC554.c)
 */

__int64 __fastcall sub_1800EC484(unsigned int *a1, unsigned __int8 a2, char a3, char a4, unsigned __int64 a5)
{
  int v6; // ebp
  unsigned int v7; // r8d
  int v9; // ebx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF
  char v15; // [rsp+74h] [rbp+Ch]

  v6 = a2;
  v7 = *a1;
  v9 = (int)a1;
  HIDWORD(a5) = a1[1];
  LODWORD(a5) = v7;
  if ( (v7 & 4) != 0 )
  {
    v10 = a5;
  }
  else
  {
    v10 = *(_QWORD *)sub_1800EB87C((volatile signed __int64 *)a1, (__int64)&v13);
    a5 = v10;
    v7 = v10;
  }
  if ( a3 )
    v11 = HIDWORD(v10);
  else
    LODWORD(v11) = 0;
  v14 = 0;
  v15 = 2;
  return sub_1800EC554(v9 + 8, a2, (v7 >> 10) & 1, (v7 >> 11) & 1, (__int64)&v14, v6, a3, v11, a4);
}
