/*
 * XREFs of sub_180074270 @ 0x180074270
 * Callers:
 *     sub_180073CA8 @ 0x180073CA8 (sub_180073CA8.c)
 * Callees:
 *     sub_180074350 @ 0x180074350 (sub_180074350.c)
 *     sub_180074384 @ 0x180074384 (sub_180074384.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180074270(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v6; // rbx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  __int16 v12; // [rsp+28h] [rbp-50h] BYREF
  char v13; // [rsp+2Ah] [rbp-4Eh]
  int v14; // [rsp+2Ch] [rbp-4Ch]
  __int16 v15; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+38h] [rbp-40h]

  v12 = *(_WORD *)(a1 + 6);
  v13 = *(_BYTE *)(a1 + 8);
  v6 = a3;
  v14 = 0;
  v15 = 0;
  v16 = 0LL;
  while ( v6 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v11 = a2 + *(_QWORD *)(a1 + 16) * (v6 >> 1);
    sub_180074384(&v12, &v11, v9);
    if ( (int)sub_180074350(&v12, a4, a5) > 0 )
    {
      a2 = v11;
      v6 += -1LL - (v6 >> 1);
    }
    else
    {
      v6 >>= 1;
    }
  }
  return a2;
}
