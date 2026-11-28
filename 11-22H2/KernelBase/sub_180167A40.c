/*
 * XREFs of sub_180167A40 @ 0x180167A40
 * Callers:
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     sub_180003548 @ 0x180003548 (sub_180003548.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180158530 @ 0x180158530 (sub_180158530.c)
 *     sub_180167150 @ 0x180167150 (sub_180167150.c)
 *     sub_180167378 @ 0x180167378 (sub_180167378.c)
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 */

__int64 __fastcall sub_180167A40(
        int a1,
        int a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r12
  __int64 v11; // rdx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int v16; // edx
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // [rsp+68h] [rbp-79h] BYREF
  int v22; // [rsp+70h] [rbp-71h]
  __int64 v23; // [rsp+78h] [rbp-69h]
  __int64 v24[2]; // [rsp+88h] [rbp-59h] BYREF
  __int64 v25; // [rsp+98h] [rbp-49h]
  __int64 v26; // [rsp+A0h] [rbp-41h]
  __int128 v27; // [rsp+A8h] [rbp-39h]
  __int128 v28; // [rsp+B8h] [rbp-29h]
  __int128 v29; // [rsp+C8h] [rbp-19h]
  __int128 v30; // [rsp+D8h] [rbp-9h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+3Fh]

  v10 = a9;
  v25 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v11 = *a8;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v13 = sub_180167150(a9, v11, (__int64)&v21);
  v15 = v13;
  if ( v13 < 0 )
  {
    v16 = 198;
LABEL_16:
    sub_180013598(
      (int)retaddr,
      v16,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v13);
    sub_180158530(&v21);
    goto LABEL_13;
  }
  LOBYTE(a8) = 0;
  v13 = sub_180167378(&v21, v14, (__int64)v24, &a8);
  v15 = v13;
  if ( v13 < 0 )
  {
    v16 = 204;
    goto LABEL_16;
  }
  if ( (_BYTE)a8 )
  {
    v17 = a10;
    while ( 1 )
    {
      v13 = sub_180167BF0(a1, a2, a3, a4, a5, a6, a7, (__int64)v24, (wchar_t *)&localAppDataRelativePath, v10, v17, 1);
      v15 = v13;
      if ( v13 < 0 )
        break;
      ++v22;
      v13 = sub_180167378(&v21, v18, (__int64)v24, &a8);
      v15 = v13;
      if ( v13 < 0 )
      {
        v16 = 212;
        goto LABEL_16;
      }
      if ( !(_BYTE)a8 )
        goto LABEL_10;
    }
    v16 = 210;
    goto LABEL_16;
  }
LABEL_10:
  v19 = v21;
  v21 = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  v15 = 0;
LABEL_13:
  sub_180003548(v24);
  return v15;
}
