/*
 * XREFs of sub_1800DFB84 @ 0x1800DFB84
 * Callers:
 *     sub_1800D748C @ 0x1800D748C (sub_1800D748C.c)
 *     sub_1800D7504 @ 0x1800D7504 (sub_1800D7504.c)
 *     sub_1800D757C @ 0x1800D757C (sub_1800D757C.c)
 *     sub_1800D90D4 @ 0x1800D90D4 (sub_1800D90D4.c)
 *     sub_1800DF150 @ 0x1800DF150 (sub_1800DF150.c)
 *     sub_1800E2C14 @ 0x1800E2C14 (sub_1800E2C14.c)
 *     sub_1800E2C78 @ 0x1800E2C78 (sub_1800E2C78.c)
 *     sub_1800E2DAC @ 0x1800E2DAC (sub_1800E2DAC.c)
 *     sub_1800E4434 @ 0x1800E4434 (sub_1800E4434.c)
 * Callees:
 *     sub_1800D75F4 @ 0x1800D75F4 (sub_1800D75F4.c)
 *     sub_1800E4994 @ 0x1800E4994 (sub_1800E4994.c)
 */

void __fastcall sub_1800DFB84(__int64 a1, int a2)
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
        sub_1800D75F4(v5, &v9);
        if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        {
LABEL_7:
          v7 = *(_QWORD *)a1;
          LOBYTE(v9) = 10;
          sub_1800D75F4(v7, &v9);
LABEL_13:
          sub_1800E4994(a1);
          goto LABEL_14;
        }
        v6 = *(_QWORD *)a1;
        LOBYTE(v9) = 32;
        sub_1800D75F4(v6, &v9);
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
        sub_1800D75F4(v8, &v9);
        v8 = *(_QWORD *)a1;
        LOBYTE(v9) = 32;
LABEL_12:
        sub_1800D75F4(v8, &v9);
        if ( (*(_BYTE *)(v2 - 16) & 1) == 0 )
          goto LABEL_13;
        goto LABEL_14;
      }
      LOBYTE(v9) = 44;
      sub_1800D75F4(v8, &v9);
      v8 = *(_QWORD *)a1;
    }
    LOBYTE(v9) = 10;
    goto LABEL_12;
  }
  *(_BYTE *)(a1 + 60) = 1;
}
