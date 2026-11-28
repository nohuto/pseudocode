/*
 * XREFs of sub_1800435C8 @ 0x1800435C8
 * Callers:
 *     sub_180043598 @ 0x180043598 (sub_180043598.c)
 * Callees:
 *     sub_180043690 @ 0x180043690 (sub_180043690.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_180133778 @ 0x180133778 (sub_180133778.c)
 */

char __fastcall sub_1800435C8(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  char *v5; // rax
  char *v6; // rsi
  rsize_t v8; // r14
  __int64 v9; // rcx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 16) - *(_QWORD *)a1 < a2 )
  {
    sub_180133778(&v10);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v5 = (char *)sub_180043690(0, v4);
    v6 = v5;
    if ( !v5 )
    {
      sub_180068348(&v10);
      return 0;
    }
    v8 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
    memcpy_s(v5, v4, *(const void *const *)a1, v8);
    v9 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v6;
    if ( v9 )
      sub_18008A718();
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = &v6[v8];
    *(_QWORD *)(a1 + 16) = &v6[v4];
    sub_180068348(&v10);
  }
  return 1;
}
