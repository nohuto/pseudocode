/*
 * XREFs of sub_180167FA8 @ 0x180167FA8
 * Callers:
 *     sub_1801682F0 @ 0x1801682F0 (sub_1801682F0.c)
 * Callees:
 *     sub_180003548 @ 0x180003548 (sub_180003548.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180158530 @ 0x180158530 (sub_180158530.c)
 *     sub_180167150 @ 0x180167150 (sub_180167150.c)
 *     sub_180167378 @ 0x180167378 (sub_180167378.c)
 *     sub_1801677A4 @ 0x1801677A4 (sub_1801677A4.c)
 *     sub_180167A40 @ 0x180167A40 (sub_180167A40.c)
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 *     sub_1801684E4 @ 0x1801684E4 (sub_1801684E4.c)
 *     sub_18016AF3C @ 0x18016AF3C (sub_18016AF3C.c)
 *     sub_18016B064 @ 0x18016B064 (sub_18016B064.c)
 */

__int64 __fastcall sub_180167FA8(
        const WCHAR *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        char a5,
        const WCHAR *pszPathIn,
        const WCHAR *a7,
        __int64 *a8,
        __int64 a9,
        __int64 a10)
{
  int v13; // ebx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // edx
  __int64 v19; // rdx
  char v20; // r14
  wchar_t *String2; // rsi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // [rsp+68h] [rbp-79h] BYREF
  _BYTE v27[15]; // [rsp+69h] [rbp-78h] BYREF
  int v28; // [rsp+78h] [rbp-69h]
  __int64 v29; // [rsp+80h] [rbp-61h]
  __int64 v30[2]; // [rsp+88h] [rbp-59h] BYREF
  __int64 v31; // [rsp+98h] [rbp-49h]
  __int64 v32; // [rsp+A0h] [rbp-41h]
  __int128 v33; // [rsp+A8h] [rbp-39h]
  __int128 v34; // [rsp+B8h] [rbp-29h]
  wchar_t *v35[2]; // [rsp+C8h] [rbp-19h]
  __int128 v36; // [rsp+D8h] [rbp-9h]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+2Fh]

  v13 = sub_180167A40((int)a1, a2, a3, (int)a4, a5, (__int64)pszPathIn, (__int64)a7, a8, a9, a10);
  if ( v13 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      133,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v13);
    return (unsigned int)v13;
  }
  if ( !*(_DWORD *)(a10 + 548) )
  {
    v15 = *a8;
    v31 = 0LL;
    *(_OWORD *)v30 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    *(_OWORD *)v35 = 0LL;
    v36 = 0LL;
    v32 = 0LL;
    *(_QWORD *)&v27[7] = 0LL;
    v28 = 0;
    v29 = 0LL;
    v16 = sub_180167150(a9, v15, (__int64)&v27[7]);
    v13 = v16;
    if ( v16 < 0 )
    {
      v18 = 140;
      goto LABEL_32;
    }
    v26 = 0;
    v16 = sub_180167378(&v27[7], v17, (__int64)v30, &v26);
    v13 = v16;
    if ( v16 < 0 )
    {
      v18 = 146;
LABEL_32:
      sub_180013598(
        (int)retaddr,
        v18,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v16);
LABEL_33:
      sub_180158530((__int64 *)&v27[7]);
LABEL_36:
      sub_180003548(v30);
      return (unsigned int)v13;
    }
    v20 = 0;
    if ( v26 )
    {
      while ( 1 )
      {
        String2 = v35[1];
        if ( v35[1] )
        {
          v27[0] = 0;
          v16 = sub_1801684E4(a1, a4, a5, pszPathIn, a7, a10, (__int64)v27);
          v13 = v16;
          if ( v16 < 0 )
          {
            v18 = 158;
            goto LABEL_32;
          }
          if ( v27[0] )
          {
            if ( v20 )
            {
              v13 = -2147023728;
              goto LABEL_33;
            }
            v20 = 1;
            v16 = sub_180022D30((_WORD *)(a10 + 2), 130LL, v33);
            v13 = v16;
            if ( v16 < 0 )
            {
              v18 = 172;
              goto LABEL_32;
            }
            LOBYTE(v22) = sub_1801677A4((__int64)v30);
            *(_DWORD *)(a10 + 548) = v22;
            v16 = sub_18016B064(a10, String2);
            v13 = v16;
            if ( v16 < 0 )
            {
              v18 = 174;
              goto LABEL_32;
            }
            v16 = sub_18016AF3C(a10, &localAppDataRelativePath);
            v13 = v16;
            if ( v16 < 0 )
            {
              v18 = 175;
              goto LABEL_32;
            }
            *(_BYTE *)(a10 + 544) = 0;
          }
          else if ( !v20 )
          {
            v16 = sub_180167BF0(a1, a2, a3, a4, a5, pszPathIn, a7, v30, String2, a9, a10, 0);
            v13 = v16;
            if ( v16 < 0 )
            {
              v18 = 182;
              goto LABEL_32;
            }
          }
        }
        ++v28;
        v23 = sub_180167378(&v27[7], v19, (__int64)v30, &v26);
        v13 = v23;
        if ( v23 < 0 )
          break;
        if ( !v26 )
          goto LABEL_22;
      }
      sub_180013598(
        (int)retaddr,
        186,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
        v23);
      v25 = *(_QWORD *)&v27[7];
      *(_QWORD *)&v27[7] = 0LL;
      if ( v25 )
        SRCacheContext_Close(v25);
      goto LABEL_36;
    }
LABEL_22:
    v24 = *(_QWORD *)&v27[7];
    *(_QWORD *)&v27[7] = 0LL;
    if ( v24 )
      SRCacheContext_Close(v24);
    sub_180003548(v30);
  }
  return 0LL;
}
