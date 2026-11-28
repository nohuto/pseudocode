/*
 * XREFs of sub_18013987C @ 0x18013987C
 * Callers:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180137890 @ 0x180137890 (sub_180137890.c)
 *     sub_18013A4B0 @ 0x18013A4B0 (sub_18013A4B0.c)
 */

char __fastcall sub_18013987C(__int64 a1, char a2, int a3, char a4, __int16 a5, __int16 *a6)
{
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v15; // [rsp+78h] [rbp+17h] BYREF
  char v16; // [rsp+79h] [rbp+18h] BYREF
  __int16 v17; // [rsp+7Ah] [rbp+19h] BYREF
  __int16 v18; // [rsp+7Ch] [rbp+1Bh] BYREF
  int v19; // [rsp+80h] [rbp+1Fh] BYREF
  int v20; // [rsp+84h] [rbp+23h] BYREF
  __int64 v21; // [rsp+88h] [rbp+27h] BYREF
  __int64 v22; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+98h] [rbp+37h] BYREF

  v9 = a1;
  v10 = sub_18013A4B0(a1, sub_180136DB0);
  if ( **(_DWORD **)(v10 + 8) > 5u )
  {
    LOBYTE(v10) = sub_18000AE20(*(_QWORD *)(v10 + 8), 0x200000000000LL);
    if ( (_BYTE)v10 )
    {
      v20 = a3;
      v15 = a2;
      v21 = *((_QWORD *)a6 + 2);
      v22 = *((_QWORD *)a6 + 1);
      v19 = *((_DWORD *)a6 + 1);
      v17 = *a6;
      v18 = a5;
      v16 = a4 | (16 * v9);
      v23 = 0x2000000LL;
      LOBYTE(v10) = sub_180137890(
                      v13,
                      (unsigned __int8 *)dword_180344C98,
                      v11,
                      v12,
                      (__int64)&v23,
                      (__int64)&v16,
                      (__int64)&v15,
                      (__int64)&v20,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v19,
                      (const CHAR **)&v22,
                      (const CHAR **)&v21);
    }
  }
  return v10;
}
