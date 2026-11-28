/*
 * XREFs of sub_1800E077C @ 0x1800E077C
 * Callers:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     sub_1800D5330 @ 0x1800D5330 (sub_1800D5330.c)
 *     sub_1800D5504 @ 0x1800D5504 (sub_1800D5504.c)
 *     sub_1800D5604 @ 0x1800D5604 (sub_1800D5604.c)
 *     sub_1800E0DC8 @ 0x1800E0DC8 (sub_1800E0DC8.c)
 *     sub_1800E5268 @ 0x1800E5268 (sub_1800E5268.c)
 *     sub_1800E52D4 @ 0x1800E52D4 (sub_1800E52D4.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     sub_1800E67B0 @ 0x1800E67B0 (sub_1800E67B0.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

char __fastcall sub_1800E077C(_QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  _DWORD *v5; // rbx
  _BYTE *v6; // rsi
  char *v7; // r15
  _BYTE *v8; // r12
  _BYTE *v9; // r13
  _BYTE *v10; // r14
  _BYTE *v11; // rdi
  char *v12; // r8
  _WORD *v13; // r8
  _DWORD *v14; // r8
  _DWORD *v15; // r8
  char *v16; // rcx
  _DWORD *v17; // r8
  _DWORD *v18; // r8
  __int64 v19; // rcx
  unsigned __int64 v20; // r11
  _DWORD *v21; // rdx
  PVOID v22; // r14
  PVOID v23; // r12
  PVOID v24; // r13
  PVOID v25; // r15
  PVOID v26; // rsi
  char *v27; // rbx
  int v28; // esi
  signed __int64 v29; // r14
  signed __int64 v30; // r12
  int v31; // r13d
  int v32; // r15d
  __int16 v33; // r10
  unsigned __int64 v34; // rcx
  PVOID v36[2]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE *v37; // [rsp+50h] [rbp-79h]
  PVOID v38[2]; // [rsp+58h] [rbp-71h] BYREF
  _BYTE *v39; // [rsp+68h] [rbp-61h]
  PVOID v40[2]; // [rsp+70h] [rbp-59h] BYREF
  _BYTE *v41; // [rsp+80h] [rbp-49h]
  PVOID P[2]; // [rsp+88h] [rbp-41h] BYREF
  _BYTE *v43; // [rsp+98h] [rbp-31h]
  PVOID v44[2]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE *v45; // [rsp+B0h] [rbp-19h]
  PVOID v46[2]; // [rsp+B8h] [rbp-11h] BYREF
  char *v47; // [rsp+C8h] [rbp-1h]
  PVOID v48[2]; // [rsp+D0h] [rbp+7h] BYREF
  PVOID v49; // [rsp+E0h] [rbp+17h]
  char *v51; // [rsp+130h] [rbp+67h]
  _DWORD *v52; // [rsp+138h] [rbp+6Fh]
  unsigned __int64 v53; // [rsp+138h] [rbp+6Fh]

  v1 = (__int64)(a1[1] - *a1) >> 3;
  v2 = a1;
  v39 = 0LL;
  v47 = 0LL;
  *(_OWORD *)v38 = 0LL;
  *(_OWORD *)v46 = 0LL;
  v41 = 0LL;
  *(_OWORD *)v40 = 0LL;
  v45 = 0LL;
  *(_OWORD *)v44 = 0LL;
  v37 = 0LL;
  *(_OWORD *)v36 = 0LL;
  v49 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v43 = 0LL;
  *(_OWORD *)P = 0LL;
  sub_1800E67B0(v38, 0xAAAAAAAAAAAAAAABuLL * v1);
  v3 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v2[1] - *v2) >> 3);
  if ( v3 )
  {
    if ( v3 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1800E53CC();
    sub_1800E5268(v46);
  }
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v2[1] - *v2) >> 3);
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1800E53CC();
    sub_1800E52D4(v40);
  }
  sub_1800E67B0(v44, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v2[1] - *v2) >> 3));
  sub_1800E67B0(v36, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v2[1] - *v2) >> 3));
  sub_1800E67B0(v48, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v2[1] - *v2) >> 3));
  sub_1800E67B0(P, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v2[1] - *v2) >> 3));
  v5 = (_DWORD *)*v2;
  v52 = (_DWORD *)v2[1];
  if ( (_DWORD *)*v2 != v52 )
  {
    v6 = v38[1];
    v7 = (char *)v46[1];
    v8 = v40[1];
    v9 = v44[1];
    v10 = P[1];
    v11 = v36[1];
    do
    {
      if ( v6 == v39 )
      {
        sub_1800D5604((const void **)v38, v6, v5);
        v6 = v38[1];
      }
      else
      {
        *(_DWORD *)v6 = *v5;
        v6 += 4;
        v38[1] = v6;
      }
      v12 = (char *)(v5 + 1);
      if ( v7 == v47 )
      {
        sub_1800D5330((const void **)v46, v7, v12);
        v7 = (char *)v46[1];
      }
      else
      {
        *v7++ = *v12;
        v46[1] = v7;
      }
      v13 = (_WORD *)v5 + 3;
      if ( v8 == v41 )
      {
        sub_1800D5504((const void **)v40, v8, v13);
        v8 = v40[1];
      }
      else
      {
        *(_WORD *)v8 = *v13;
        v8 += 2;
        v40[1] = v8;
      }
      v14 = v5 + 2;
      if ( v9 == v45 )
      {
        sub_1800D5604((const void **)v44, v9, v14);
        v9 = v44[1];
      }
      else
      {
        *(_DWORD *)v9 = *v14;
        v9 += 4;
        v44[1] = v9;
      }
      v15 = v5 + 3;
      if ( v11 == v37 )
      {
        sub_1800D5604((const void **)v36, v11, v15);
        v11 = v36[1];
      }
      else
      {
        *(_DWORD *)v11 = *v15;
        v11 += 4;
        v36[1] = v11;
      }
      v16 = (char *)v48[1];
      v17 = v5 + 4;
      if ( v48[1] == v49 )
      {
        sub_1800D5604((const void **)v48, (_BYTE *)v48[1], v17);
      }
      else
      {
        *(_DWORD *)v48[1] = *v17;
        v48[1] = v16 + 4;
      }
      v18 = v5 + 5;
      if ( v10 == v43 )
      {
        sub_1800D5604((const void **)P, v10, v18);
        v10 = P[1];
      }
      else
      {
        *(_DWORD *)v10 = *v18;
        v10 += 4;
        P[1] = v10;
      }
      v5 += 6;
    }
    while ( v5 != v52 );
    v2 = a1;
  }
  v19 = v2[1];
  v20 = 0LL;
  v21 = (_DWORD *)*v2;
  v22 = v40[0];
  v23 = v44[0];
  v24 = v48[0];
  v25 = P[0];
  v26 = v38[0];
  v53 = 0LL;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v19 - *v2) >> 3) )
  {
    v27 = (char *)v48[0];
    v51 = (char *)v40[0];
    v28 = (int)v46[0];
    v29 = (char *)P[0] - (char *)v48[0];
    v30 = (char *)v36[0] - (char *)v48[0];
    v31 = LODWORD(v44[0]) - LODWORD(v48[0]);
    v32 = LODWORD(v38[0]) - LODWORD(v48[0]);
    do
    {
      v33 = 2500;
      v34 = 0xAAAAAAAAAAAAAAABuLL * ((v19 - (__int64)v21) >> 3) - v20;
      if ( v34 < 0x9C4 )
        v33 = v34;
      sub_1800E0DC8(
        (_DWORD)v27 + v32,
        v28 + v20,
        (_DWORD)v51,
        (_DWORD)v27 + v31,
        (__int64)&v27[v30],
        (__int64)v27,
        (__int64)&v27[v29],
        v33);
      v19 = v2[1];
      v20 = v53 + 2500;
      v21 = (_DWORD *)*v2;
      v51 += 5000;
      v27 += 10000;
      v53 = v20;
    }
    while ( v20 < 0xAAAAAAAAAAAAAAABuLL * ((v19 - *v2) >> 3) );
    v26 = v38[0];
    v22 = v40[0];
    v25 = P[0];
    v23 = v44[0];
    v24 = v48[0];
  }
  if ( v25 )
    sub_1800E7764(v25);
  if ( v24 )
    sub_1800E7764(v24);
  if ( v36[0] )
    sub_1800E7764(v36[0]);
  if ( v23 )
    sub_1800E7764(v23);
  if ( v22 )
    sub_1800E7764(v22);
  if ( v46[0] )
    sub_1800E7764(v46[0]);
  if ( v26 )
    sub_1800E7764(v26);
  return 1;
}
