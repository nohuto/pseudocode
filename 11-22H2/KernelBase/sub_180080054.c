/*
 * XREFs of sub_180080054 @ 0x180080054
 * Callers:
 *     sub_18007FFFC @ 0x18007FFFC (sub_18007FFFC.c)
 * Callees:
 *     sub_1800801B0 @ 0x1800801B0 (sub_1800801B0.c)
 */

__int64 __fastcall sub_180080054(__int64 a1, __int64 a2)
{
  int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // r8d
  __int64 v14; // [rsp+30h] [rbp+10h] BYREF
  __int16 v15; // [rsp+38h] [rbp+18h] BYREF

  v14 = a1;
  if ( !(unsigned int)sub_1800801B0(&v14, a2, 8LL) )
    return 0LL;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, (unsigned int)(v3 - 41)) )
    return 0LL;
  *(_WORD *)(a2 + 4) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v4) )
    return 0LL;
  *(_WORD *)(a2 + 6) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, 2LL) )
    return 0LL;
  *(_BYTE *)(a2 + 8) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v5) )
    return 0LL;
  *(_BYTE *)(a2 + 9) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v6) )
    return 0LL;
  *(_BYTE *)(a2 + 10) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v7) )
    return 0LL;
  *(_BYTE *)(a2 + 11) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v8) )
    return 0LL;
  *(_BYTE *)(a2 + 12) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v9) )
    return 0LL;
  *(_BYTE *)(a2 + 13) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v10) )
    return 0LL;
  *(_BYTE *)(a2 + 14) = v15;
  if ( !(unsigned int)sub_1800801B0(&v14, &v15, v11) )
    return 0LL;
  *(_BYTE *)(a2 + 15) = v15;
  return (unsigned int)(v12 - 1);
}
