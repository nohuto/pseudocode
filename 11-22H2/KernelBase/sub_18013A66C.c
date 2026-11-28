/*
 * XREFs of sub_18013A66C @ 0x18013A66C
 * Callers:
 *     sub_18013A714 @ 0x18013A714 (sub_18013A714.c)
 *     sub_18013AA60 @ 0x18013AA60 (sub_18013AA60.c)
 * Callees:
 *     sub_18004352C @ 0x18004352C (sub_18004352C.c)
 *     sub_180043598 @ 0x180043598 (sub_180043598.c)
 */

char __fastcall sub_18013A66C(_QWORD *a1, __int64 a2, const void *a3, rsize_t a4)
{
  char result; // al
  __int64 v8; // rbx
  char *v9; // rbx
  __int64 v10; // r9
  rsize_t v11; // rdx

  if ( !a2 )
    return sub_18004352C((__int64)a1, a3, a4);
  v8 = a2 - *a1;
  result = sub_180043598(a1, a4);
  if ( result )
  {
    v9 = (char *)(*a1 + v8);
    v10 = a1[1];
    v11 = a1[2] - (_QWORD)&v9[a4];
    a1[1] = v10 + a4;
    memmove_s(&v9[a4], v11, v9, v10 - (_QWORD)v9);
    memcpy_s(v9, a1[2] - (_QWORD)v9, a3, a4);
    return 1;
  }
  return result;
}
