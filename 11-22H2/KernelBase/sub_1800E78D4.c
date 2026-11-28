/*
 * XREFs of sub_1800E78D4 @ 0x1800E78D4
 * Callers:
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 * Callees:
 *     sub_1800013A8 @ 0x1800013A8 (sub_1800013A8.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_1800EE1C4 @ 0x1800EE1C4 (sub_1800EE1C4.c)
 */

char __fastcall sub_1800E78D4(int *a1, __int64 a2, int *a3, int *a4, int *a5, __int64 *a6, __int64 *a7, __int64 *a8)
{
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r10d
  int v16; // ecx
  int v18; // [rsp+78h] [rbp-9h] BYREF
  int v19; // [rsp+7Ch] [rbp-5h] BYREF
  int v20; // [rsp+80h] [rbp-1h] BYREF
  int v21; // [rsp+84h] [rbp+3h] BYREF
  __int64 v22; // [rsp+88h] [rbp+7h] BYREF
  __int64 v23; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+98h] [rbp+17h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+A8h] [rbp+27h] BYREF

  v12 = sub_1800EE1C4(a1, sub_1800E77F0);
  if ( **(_DWORD **)(v12 + 8) > 5u )
  {
    LOBYTE(v12) = sub_18000AE20(*(_QWORD *)(v12 + 8), 0x800000000000LL);
    if ( (_BYTE)v12 )
    {
      v22 = 0x1000000LL;
      v26 = a2;
      v23 = *a8;
      v24 = *a7;
      v25 = *a6;
      v16 = *a5;
      v19 = *a4;
      v20 = *a3;
      v21 = *a1;
      v18 = v16;
      LOBYTE(v12) = sub_1800013A8(
                      v15,
                      (int)&dword_18034AB81,
                      v13,
                      v14,
                      (__int64)&v21,
                      (const CHAR **)&v26,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (const CHAR **)&v25,
                      (const CHAR **)&v24,
                      (const CHAR **)&v23,
                      (__int64)&v22);
    }
  }
  return v12;
}
