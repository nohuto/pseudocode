/*
 * XREFs of sub_1801399A0 @ 0x1801399A0
 * Callers:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_1801379D0 @ 0x1801379D0 (sub_1801379D0.c)
 *     sub_18013A4B0 @ 0x18013A4B0 (sub_18013A4B0.c)
 */

char __fastcall sub_1801399A0(__int64 a1, int a2, char a3, __int16 a4, int a5, int *a6)
{
  char v9; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v15; // [rsp+98h] [rbp+7h] BYREF
  char v16; // [rsp+99h] [rbp+8h] BYREF
  char v17; // [rsp+9Ah] [rbp+9h] BYREF
  __int16 v18; // [rsp+9Ch] [rbp+Bh] BYREF
  __int16 v19; // [rsp+9Eh] [rbp+Dh] BYREF
  __int16 v20; // [rsp+A0h] [rbp+Fh] BYREF
  int v21; // [rsp+A4h] [rbp+13h] BYREF
  int v22; // [rsp+A8h] [rbp+17h] BYREF
  int v23; // [rsp+ACh] [rbp+1Bh] BYREF
  int v24; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+2Fh] BYREF
  __int64 v27; // [rsp+C8h] [rbp+37h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+3Fh] BYREF

  v9 = a1;
  v10 = sub_18013A4B0(a1, sub_180136DB0);
  if ( **(_DWORD **)(v10 + 8) > 5u )
  {
    LOBYTE(v10) = sub_18000AE20(*(_QWORD *)(v10 + 8), 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v20 = a4;
      v16 = a3;
      v24 = a2;
      v25 = *((_QWORD *)a6 + 5);
      v26 = *((_QWORD *)a6 + 4);
      v21 = a6[7];
      v18 = *((_WORD *)a6 + 12);
      v19 = *((_WORD *)a6 + 9);
      v15 = *((_BYTE *)a6 + 16);
      v27 = *((_QWORD *)a6 + 1);
      v22 = *a6;
      v23 = a5;
      v17 = v9;
      v28 = 0x1000000LL;
      LOBYTE(v10) = sub_1801379D0(
                      v13,
                      (unsigned __int8 *)dword_18034479F,
                      v11,
                      v12,
                      (__int64)&v28,
                      (__int64)&v17,
                      (__int64)&v24,
                      (__int64)&v16,
                      (__int64)&v20,
                      (__int64)&v23,
                      (__int64)&v22,
                      (const WCHAR **)&v27,
                      (__int64)&v15,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v21,
                      (const CHAR **)&v26,
                      (const CHAR **)&v25);
    }
  }
  return v10;
}
