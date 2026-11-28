/*
 * XREFs of sub_1800167F4 @ 0x1800167F4
 * Callers:
 *     sub_180016694 @ 0x180016694 (sub_180016694.c)
 *     sub_18013AB44 @ 0x18013AB44 (sub_18013AB44.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180139390 @ 0x180139390 (sub_180139390.c)
 *     sub_18013987C @ 0x18013987C (sub_18013987C.c)
 *     sub_1801399A0 @ 0x1801399A0 (sub_1801399A0.c)
 *     sub_18013A404 @ 0x18013A404 (sub_18013A404.c)
 *     sub_18013A474 @ 0x18013A474 (sub_18013A474.c)
 *     sub_18013A714 @ 0x18013A714 (sub_18013A714.c)
 *     sub_18013AA60 @ 0x18013AA60 (sub_18013AA60.c)
 */

char __fastcall sub_1800167F4(
        _DWORD *a1,
        unsigned __int8 a2,
        char a3,
        int a4,
        char a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  int v10; // r15d
  int v11; // edi
  int v13; // edx
  _BYTE *v14; // rax
  int v15; // ecx
  int v16; // edx
  int v17; // ecx
  int v18; // r9d
  int v19; // r8d
  int v20; // ecx
  int v22; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v23; // [rsp+4Ch] [rbp-14h]
  char v24; // [rsp+4Eh] [rbp-12h]
  char v25; // [rsp+4Fh] [rbp-11h]
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF

  v10 = a4;
  v11 = a2;
  v13 = a7;
  v26 = 0LL;
  LOBYTE(v14) = 16 * a5;
  v24 = (16 * a5) | v11 & 0xF;
  v15 = v11;
  v22 = a4;
  v23 = a6;
  v25 = a3;
  if ( !(_BYTE)v11 || (v15 = v11 - 1, v11 == 1) )
  {
    if ( a9 )
    {
      LOBYTE(a4) = a5;
      LOBYTE(v15) = v11;
      LOBYTE(v13) = a3;
      sub_18013987C(v15, v13, v10, a4, a6, a7);
    }
    *a1 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
    goto LABEL_24;
  }
  if ( v11 == 2 )
  {
    LODWORD(v26) = -2128831035;
    sub_18013A474(&v26, a8);
    LOBYTE(v19) = a5;
    LOBYTE(v20) = a3;
    sub_1801399A0(v20, v10, v19, a6, v26, a8);
LABEL_24:
    LOBYTE(v14) = sub_18013A714(a1, &v22);
    return (char)v14;
  }
  if ( (v11 == 3 || (unsigned int)(v11 - 4) <= 1) && a8 )
  {
    v14 = (_BYTE *)(a8 + 18);
    switch ( (_BYTE)v11 )
    {
      case 3:
        if ( (*v14 & 4) != 0 )
          return (char)v14;
        break;
      case 4:
        if ( (*v14 & 2) != 0 )
          return (char)v14;
LABEL_17:
        LODWORD(v26) = -2128831035;
        sub_18013A404(&v26);
        sub_18013A474(&v26, a8);
        if ( (_BYTE)v11 == 3 || (unsigned __int8)sub_18013AA60(a1, (unsigned int)v26) )
        {
          LOBYTE(v18) = a5;
          LOBYTE(v16) = a3;
          LOBYTE(v17) = v11;
          sub_180139390(v17, v16, v10, v18, a6, v26, a7, a8);
        }
        goto LABEL_24;
      case 5:
        if ( (*v14 & 1) != 0 )
          return (char)v14;
        if ( (*v14 & 8) == 0 )
        {
          LOBYTE(v14) = MEMORY[0x7FFE0320];
          if ( (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *a1 >= 0x7530 )
            return (char)v14;
        }
        break;
    }
    goto LABEL_17;
  }
  return (char)v14;
}
