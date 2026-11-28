/*
 * XREFs of sub_1800EC1EC @ 0x1800EC1EC
 * Callers:
 *     sub_1800EB4E8 @ 0x1800EB4E8 (sub_1800EB4E8.c)
 *     sub_1800EBDA0 @ 0x1800EBDA0 (sub_1800EBDA0.c)
 *     sub_1800EC7D8 @ 0x1800EC7D8 (sub_1800EC7D8.c)
 *     sub_1800EC83C @ 0x1800EC83C (sub_1800EC83C.c)
 *     sub_1800ECDAC @ 0x1800ECDAC (sub_1800ECDAC.c)
 *     sub_1800ECEA0 @ 0x1800ECEA0 (sub_1800ECEA0.c)
 *     sub_1800F0B40 @ 0x1800F0B40 (sub_1800F0B40.c)
 *     sub_1800F0BA0 @ 0x1800F0BA0 (sub_1800F0BA0.c)
 *     sub_1800F0C00 @ 0x1800F0C00 (sub_1800F0C00.c)
 * Callees:
 *     sub_1800EA0C4 @ 0x1800EA0C4 (sub_1800EA0C4.c)
 *     sub_1800ED0D0 @ 0x1800ED0D0 (sub_1800ED0D0.c)
 */

void __fastcall sub_1800EC1EC(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp+18h] BYREF

  v9 = a2;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != *(_QWORD *)(a1 + 24) )
  {
    v4 = *(_QWORD *)(v2 - 16);
    if ( *(_BYTE *)(v2 - 8) )
    {
      if ( v4 )
      {
        v5 = *(_QWORD *)a1;
        LOBYTE(v9) = 44;
        sub_1800EA0C4(v5, &v9);
        if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        {
LABEL_7:
          v7 = *(_QWORD *)a1;
          LOBYTE(v9) = 10;
          sub_1800EA0C4(v7, &v9);
LABEL_13:
          sub_1800ED0D0(a1);
          goto LABEL_14;
        }
        v6 = *(_QWORD *)a1;
        LOBYTE(v9) = 32;
        sub_1800EA0C4(v6, &v9);
      }
      if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        goto LABEL_7;
LABEL_14:
      ++*(_QWORD *)(v2 - 16);
      return;
    }
    v8 = *(_QWORD *)a1;
    if ( v4 )
    {
      if ( (v4 & 1) != 0 )
      {
        LOBYTE(v9) = 58;
        sub_1800EA0C4(v8, &v9);
        v8 = *(_QWORD *)a1;
        LOBYTE(v9) = 32;
LABEL_12:
        sub_1800EA0C4(v8, &v9);
        if ( (*(_BYTE *)(v2 - 16) & 1) == 0 )
          goto LABEL_13;
        goto LABEL_14;
      }
      LOBYTE(v9) = 44;
      sub_1800EA0C4(v8, &v9);
      v8 = *(_QWORD *)a1;
    }
    LOBYTE(v9) = 10;
    goto LABEL_12;
  }
  *(_BYTE *)(a1 + 60) = 1;
}
