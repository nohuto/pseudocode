/*
 * XREFs of sub_1800BBA18 @ 0x1800BBA18
 * Callers:
 *     sub_1800E2C14 @ 0x1800E2C14 (sub_1800E2C14.c)
 *     sub_1800E2C78 @ 0x1800E2C78 (sub_1800E2C78.c)
 *     sub_1800EC7D8 @ 0x1800EC7D8 (sub_1800EC7D8.c)
 *     sub_1800EC83C @ 0x1800EC83C (sub_1800EC83C.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_1800E0164 @ 0x1800E0164 (sub_1800E0164.c)
 */

unsigned __int64 __fastcall sub_1800BBA18(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned __int64 result; // rax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v2 = a1[2];
  if ( v2 )
  {
    v5 = ((unsigned __int64)(a1[4] - v2 + 1) >> 1) + a1[4] - v2;
  }
  else
  {
    if ( !*a1 )
    {
      v11 = 0LL;
      sub_18000EB5C(1LL, &v11);
      v4 = v11;
      v2 = a1[2];
      *a1 = v11;
      a1[1] = v4;
    }
    v5 = a1[5];
  }
  v6 = a1[3];
  v7 = v6 - v2 + 16;
  if ( v5 >= v7 )
    v7 = v5;
  v8 = sub_1800E0164(v5, v2, a1[4] - v2, v7);
  a1[2] = v8;
  v9 = v8 + v6 - v2;
  result = v7 + v8;
  a1[3] = v9;
  a1[4] = result;
  return result;
}
