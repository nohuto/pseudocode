/*
 * XREFs of sub_180073CA8 @ 0x180073CA8
 * Callers:
 *     sub_18007403C @ 0x18007403C (sub_18007403C.c)
 * Callees:
 *     sub_180074270 @ 0x180074270 (sub_180074270.c)
 *     sub_180074350 @ 0x180074350 (sub_180074350.c)
 *     sub_180074384 @ 0x180074384 (sub_180074384.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013A080 @ 0x18013A080 (sub_18013A080.c)
 */

unsigned __int64 __fastcall sub_180073CA8(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, int a6)
{
  char v6; // di
  int v7; // r12d
  unsigned __int64 v9; // rsi
  unsigned __int64 v12; // rcx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  char *v17; // rax
  unsigned int v19; // r15d
  __int64 v20; // r8
  unsigned __int64 v21; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h]
  __int16 v23; // [rsp+40h] [rbp-38h] BYREF
  char v24; // [rsp+42h] [rbp-36h]
  int v25; // [rsp+44h] [rbp-34h]
  __int16 v26; // [rsp+48h] [rbp-30h]
  __int128 v27; // [rsp+50h] [rbp-28h]

  v6 = 0;
  v7 = -1;
  v23 = *(_WORD *)(a1 + 6);
  v9 = a3;
  v24 = *(_BYTE *)(a1 + 8);
  v22 = a5;
  v25 = 0;
  v26 = 0;
  v27 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v12 = (*(_QWORD *)(a1 + 32) - a3) / *(_QWORD *)(a1 + 16);
    if ( *(unsigned int *)(a2 + 4) > v12 )
      sub_18013A080(a2, (unsigned int)v12);
    v13 = *(_DWORD *)(a2 + 4);
    v14 = v9 + *(_QWORD *)(a1 + 16) * v13;
    v15 = sub_180074270(a1, v9, v13, a4, a5);
    v9 = v15;
    if ( v15 >= v14 )
      return v9;
    v16 = *(_QWORD *)(a1 + 32);
    v21 = v15;
    sub_180074384(&v23, &v21, v16);
    v7 = sub_180074350(&v23, a4, a5);
  }
  else
  {
    v19 = 0;
    if ( !*(_DWORD *)(a2 + 4) )
      return v9;
    while ( 1 )
    {
      v20 = *(_QWORD *)(a1 + 32);
      v21 = v9;
      if ( !(unsigned __int8)sub_180074384(&v23, &v21, v20) )
        break;
      v7 = sub_180074350(&v23, a4, v22);
      if ( v7 <= 0 )
        goto LABEL_6;
      v9 = v21;
      if ( ++v19 >= *(_DWORD *)(a2 + 4) )
        return v9;
    }
    sub_18013A080(a2, v19);
  }
LABEL_6:
  if ( !v7 )
  {
    if ( v24 )
    {
      sub_18013A080(&v23, (unsigned int)(a6 + v25));
      v17 = (char *)(a1 + 56);
    }
    else
    {
      v17 = (char *)(a1 + 56);
      if ( !*(_BYTE *)(a1 + 56) )
      {
LABEL_9:
        *v17 = v6;
        return 0LL;
      }
    }
    v6 = 1;
    goto LABEL_9;
  }
  return v9;
}
