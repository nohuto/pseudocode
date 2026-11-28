/*
 * XREFs of sub_1800E7D40 @ 0x1800E7D40
 * Callers:
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 * Callees:
 *     sub_180001630 @ 0x180001630 (sub_180001630.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 */

char __fastcall sub_1800E7D40(_DWORD *a1, __int64 a2, __int64 *a3)
{
  _DWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v6 = (_DWORD *)sub_1800EC2CC();
  if ( *v6 > 5u )
  {
    LOBYTE(v6) = sub_18000AE20((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v11 = *a3;
      v10 = 0x80000000LL;
      LODWORD(v13) = *a1;
      v12 = a2;
      LOBYTE(v6) = sub_180001630(
                     v8,
                     (int)&dword_18034AC74,
                     v7,
                     v8,
                     (__int64)&v13,
                     (const CHAR **)&v12,
                     (const CHAR **)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v6;
}
