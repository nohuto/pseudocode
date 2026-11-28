/*
 * XREFs of sub_18007403C @ 0x18007403C
 * Callers:
 *     sub_180073DC4 @ 0x180073DC4 (sub_180073DC4.c)
 * Callees:
 *     sub_180043500 @ 0x180043500 (sub_180043500.c)
 *     sub_180073CA8 @ 0x180073CA8 (sub_180073CA8.c)
 *     sub_180074350 @ 0x180074350 (sub_180074350.c)
 *     sub_180074384 @ 0x180074384 (sub_180074384.c)
 *     sub_18007444C @ 0x18007444C (sub_18007444C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013A080 @ 0x18013A080 (sub_18013A080.c)
 */

char __fastcall sub_18007403C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v7; // rdi
  unsigned int v11; // esi
  char *v12; // rdi
  char v13; // r14
  __int64 v14; // r8
  int v15; // eax
  unsigned __int64 v16; // rax
  unsigned int v17; // edx
  __int16 v18; // si
  unsigned __int16 v20; // cx
  __int64 v21; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rdx
  char *v26; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 v27; // [rsp+48h] [rbp-51h] BYREF
  char v28; // [rsp+4Ah] [rbp-4Fh]
  unsigned int v29; // [rsp+4Ch] [rbp-4Dh]
  __int16 v30; // [rsp+50h] [rbp-49h]
  __int128 v31; // [rsp+58h] [rbp-41h]
  unsigned __int16 v32; // [rsp+68h] [rbp-31h] BYREF
  char v33; // [rsp+6Ah] [rbp-2Fh]
  int v34; // [rsp+6Ch] [rbp-2Dh]
  __int16 v35; // [rsp+70h] [rbp-29h]
  __int64 v36; // [rsp+78h] [rbp-21h]
  __int64 v37; // [rsp+80h] [rbp-19h]
  __int16 v38; // [rsp+88h] [rbp-11h] BYREF
  char v39; // [rsp+8Ah] [rbp-Fh]
  int v40; // [rsp+8Ch] [rbp-Dh]
  __int16 v41; // [rsp+90h] [rbp-9h]
  __int128 v42; // [rsp+98h] [rbp-1h]

  v7 = *(_QWORD *)(a1 + 24);
  v11 = 0;
  if ( v7 )
  {
    v27 = *(_WORD *)(a1 + 2);
    v12 = (char *)(v7 + 10);
    v13 = 0;
    v28 = *(_BYTE *)(a1 + 4);
    v29 = 0;
    v30 = 0;
    v31 = 0LL;
    while ( 1 )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v26 = v12;
      if ( !(unsigned __int8)sub_180074384(&v27, &v26, v14) )
      {
        v12 = v26;
        v18 = a5;
        *(_QWORD *)(a1 + 32) = v26;
        goto LABEL_14;
      }
      v15 = sub_180074350(&v27, a2, a3);
      if ( v15 < 0 )
      {
        v18 = a5;
        v26 = v12;
        goto LABEL_13;
      }
      if ( !v15 )
        break;
      v12 = v26;
      if ( *(_QWORD *)(a1 + 16) )
      {
        v16 = (*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) / *(_QWORD *)(a1 + 16);
        v17 = v29;
        if ( v29 > v16 )
        {
          sub_18013A080(&v27, (unsigned int)v16);
          v17 = v29;
        }
        v12 += *(_QWORD *)(a1 + 16) * v17;
      }
      else
      {
        v38 = *(_WORD *)(a1 + 6);
        v39 = *(_BYTE *)(a1 + 8);
        v40 = 0;
        v41 = 0;
        v42 = 0LL;
        if ( v29 )
        {
          do
          {
            if ( !(unsigned __int8)sub_180074384(&v38, &v26, *(_QWORD *)(a1 + 32)) )
              break;
            ++v11;
          }
          while ( v11 < v29 );
          v12 = v26;
        }
        sub_18013A080(&v27, v11);
        v11 = 0;
      }
    }
    v18 = a5;
    v26 = (char *)sub_180073CA8(a1, (__int64)&v27, (unsigned __int64)v26, a4, a5, a6);
    v12 = v26;
    if ( !v26 )
      return 1;
    v13 = 1;
LABEL_13:
    if ( v13 )
      goto LABEL_15;
LABEL_14:
    *(_QWORD *)&v31 = 0LL;
    v29 = 1;
    v30 = a3;
    *((_QWORD *)&v31 + 1) = a2;
    sub_180043500(&v27);
LABEL_15:
    v20 = *(_WORD *)(a1 + 6);
    v36 = 0LL;
    v32 = v20;
    v33 = *(_BYTE *)(a1 + 8);
    v34 = a6;
    v35 = v18;
    v37 = a4;
    v21 = sub_180043500(&v32);
    v22 = *(_QWORD *)(a1 + 32);
    v24 = v23 + v21;
    v25 = *(_QWORD *)(a1 + 40);
    if ( ((v25 - v22) & -(__int64)(v22 < v25)) >= v24 )
    {
      memmove_s(&v12[v24], v25 - v24 - (_QWORD)v12, v12, v22 - (_QWORD)v12);
      *(_QWORD *)(a1 + 32) += v24;
      if ( v13 )
      {
        if ( v28 )
          sub_18013A080(&v27, v29 + 1);
      }
      else
      {
        sub_18007444C(&v27, &v26);
      }
      sub_18007444C(&v32, &v26);
      *(_BYTE *)(a1 + 56) = 1;
      return 1;
    }
  }
  return 0;
}
