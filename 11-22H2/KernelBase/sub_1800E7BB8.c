/*
 * XREFs of sub_1800E7BB8 @ 0x1800E7BB8
 * Callers:
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 * Callees:
 *     sub_180001528 @ 0x180001528 (sub_180001528.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 */

char __fastcall sub_1800E7BB8(_DWORD *a1, __int64 a2, int *a3, int *a4, __int64 a5)
{
  _DWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r10d
  int v14; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF

  v9 = (_DWORD *)sub_1800EC2CC();
  if ( *v9 > 5u )
  {
    LOBYTE(v9) = sub_18000AE20((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v14 = *a4;
      v15 = *a3;
      LODWORD(v16) = *a1;
      v18 = a5;
      v17 = 0x1000000LL;
      v19 = a2;
      LOBYTE(v9) = sub_180001528(
                     v12,
                     (int)&dword_18034A726,
                     v10,
                     v11,
                     (__int64)&v16,
                     (const CHAR **)&v19,
                     (__int64)&v15,
                     (__int64)&v14,
                     (const CHAR **)&v18,
                     (__int64)&v17);
    }
  }
  return (char)v9;
}
