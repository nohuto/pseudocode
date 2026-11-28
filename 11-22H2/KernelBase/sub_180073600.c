/*
 * XREFs of sub_180073600 @ 0x180073600
 * Callers:
 *     sub_180073464 @ 0x180073464 (sub_180073464.c)
 *     sub_180073DC4 @ 0x180073DC4 (sub_180073DC4.c)
 * Callees:
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

char __fastcall sub_180073600(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rcx
  _WORD *v9; // rcx
  char v10; // al
  __int64 v11; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 < 0xA )
    sub_180138884(retaddr, 4492LL, "onecore\\internal\\sdk\\inc\\wil\\staging.h");
  v8 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v8 )
    sub_18008A718();
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a2 + a3;
  *(_QWORD *)(a1 + 40) = a2 + a4;
  v9 = (_WORD *)(a2 + 2);
  *(_BYTE *)(a1 + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_13;
  if ( *(_WORD *)a2 || (v10 = 0, *v9 > *(_WORD *)a1) )
    v10 = 1;
  *(_BYTE *)(a1 + 57) = v10;
  if ( *(_WORD *)a2
    || *v9 != *(_WORD *)a1
    || *(_WORD *)(a2 + 4) != *(_WORD *)(a1 + 2)
    || *(_BYTE *)(a2 + 8) != *(_BYTE *)(a1 + 4)
    || *(_WORD *)(a2 + 6) != *(_WORD *)(a1 + 6)
    || (LOBYTE(v11) = *(_BYTE *)(a1 + 8), *(_BYTE *)(a2 + 9) != (_BYTE)v11) )
  {
LABEL_13:
    *(_WORD *)a2 = 0;
    *v9 = *(_WORD *)a1;
    *(_WORD *)(a2 + 4) = *(_WORD *)(a1 + 2);
    *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 4);
    *(_WORD *)(a2 + 6) = *(_WORD *)(a1 + 6);
    *(_BYTE *)(a2 + 9) = *(_BYTE *)(a1 + 8);
    v11 = *(_QWORD *)(a1 + 24) + 10LL;
    *(_QWORD *)(a1 + 32) = v11;
  }
  return v11;
}
