/*
 * XREFs of sub_1800E3F94 @ 0x1800E3F94
 * Callers:
 *     TestUnlockData @ 0x18007A2D0 (TestUnlockData.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 *     sub_180068168 @ 0x180068168 (sub_180068168.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_1800D7A34 @ 0x1800D7A34 (sub_1800D7A34.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800D9490 @ 0x1800D9490 (sub_1800D9490.c)
 *     sub_1800DF1D0 @ 0x1800DF1D0 (sub_1800DF1D0.c)
 *     sub_1800DFC84 @ 0x1800DFC84 (sub_1800DFC84.c)
 *     sub_1800E4464 @ 0x1800E4464 (sub_1800E4464.c)
 *     sub_1800E45FC @ 0x1800E45FC (sub_1800E45FC.c)
 *     sub_1800E4BC8 @ 0x1800E4BC8 (sub_1800E4BC8.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

unsigned int __fastcall sub_1800E3F94(void *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r13
  int *v6; // rsi
  char v10; // r14
  _QWORD *v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int128 v16; // xmm0
  void *v17; // rax
  void *v18; // rax
  unsigned int result; // eax
  unsigned __int32 v20; // r8d
  PVOID v21; // r15
  int v22; // r12d
  char *v23; // r13
  char *v24; // r14
  char *v25; // rsi
  __int64 v26; // rdx
  PVOID v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rsi
  PVOID v31; // r12
  __int128 v32; // xmm0
  unsigned int v33; // r8d
  __int128 v34; // xmm0
  __int64 v35; // rdx
  __int128 v36; // xmm0
  __int64 v37; // rdx
  __int64 v38; // [rsp+30h] [rbp-41h]
  __int128 v39; // [rsp+40h] [rbp-31h] BYREF
  PVOID v40; // [rsp+50h] [rbp-21h] BYREF
  char *v41; // [rsp+58h] [rbp-19h]
  int v42; // [rsp+68h] [rbp-9h] BYREF
  int v43; // [rsp+6Ch] [rbp-5h]
  int v44; // [rsp+70h] [rbp-1h]
  __int64 v45; // [rsp+78h] [rbp+7h]
  int v46; // [rsp+80h] [rbp+Fh]
  int v47; // [rsp+84h] [rbp+13h]
  PVOID P; // [rsp+D0h] [rbp+5Fh] BYREF
  void *v49; // [rsp+D8h] [rbp+67h] BYREF
  int v50; // [rsp+E0h] [rbp+6Fh] BYREF

  P = a1;
  v5 = qword_180383D58;
  v6 = (int *)(a2 + 60);
  v38 = qword_180383D58;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v10 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    v11 = (_QWORD *)sub_1800E59E8(&P, a4, *(unsigned int *)(a2 + 40), a2 + 60);
    sub_1800681E8((_QWORD *)(a2 + 48), v11);
    if ( P )
      sub_1800E7764(P);
    v12 = *(_DWORD *)(a2 + 88);
    *v6 |= 0x800u;
    v13 = *v6;
    v42 = 0;
    v43 = v12;
    v44 = *(_DWORD *)(a2 + 56);
    v45 = *(_QWORD *)(a2 + 32);
    v14 = *(_DWORD *)(a2 + 40);
    v46 = v13;
    v47 = v14;
    sub_1800E4BC8(v5, a2, &v42, a4);
    v15 = a5;
    v16 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(a5 + 24) = 0LL;
    *(_OWORD *)v15 = v16;
    *(_DWORD *)(v15 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v15 + 20) = *v6;
    *(_QWORD *)(v15 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v15 + 40) = *(_DWORD *)(a2 + 64);
  }
  v17 = *(void **)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  v49 = v17;
  v18 = *(void **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  P = v18;
  sub_180068168(&P, 0LL);
  sub_18004512C((__int64 *)&v49, 0LL);
  result = sub_180041AB4(&P);
  if ( v49 )
    result = sub_1800681C8(v49);
  if ( (a3 & 1) != 0 && v10 )
  {
    v20 = *(_DWORD *)(a2 + 8);
    P = (PVOID)(v5 + 32);
    result = (unsigned int)sub_1800D9490(v5 + 32, (__int64 *)&v40, v20);
    v21 = v40;
    v22 = 0;
    v23 = v41;
    if ( v40 != v41 )
    {
      v24 = (char *)v40 + 4;
      v25 = (char *)v40 + 4;
      while ( 1 )
      {
        v26 = *(unsigned int *)(a2 + 8);
        v39 = *(_OWORD *)v25;
        if ( (unsigned __int8)sub_1800E4464(v38, v26, &v39, v25 + 20) )
        {
          if ( (*((_DWORD *)v25 + 11) & 0x100) == 0 )
          {
            v28 = *(_QWORD *)v25 - *(_QWORD *)(a2 + 12);
            if ( *(_QWORD *)v25 == *(_QWORD *)(a2 + 12) )
              v28 = *((_QWORD *)v25 + 1) - *(_QWORD *)(a2 + 20);
            if ( !v28
              || (v29 = sub_1800D7A34((__int64)&v42),
                  !sub_1800DF1D0(v29, *(_QWORD *)(v25 + 36), *((_DWORD *)v25 + 12), 0)) )
            {
              if ( (unsigned int)++v22 > 1 )
                break;
            }
          }
        }
        v25 += 56;
        result = (_DWORD)v25 - 4;
        if ( v25 - 4 == v23 )
          goto LABEL_30;
      }
      v30 = a5;
      v31 = P;
      do
      {
        v32 = *(_OWORD *)v24;
        v33 = *(_DWORD *)(a2 + 8);
        v50 = 0;
        P = 0LL;
        v39 = v32;
        sub_1800D8B7C((__int64)v27, &v49, v33, (__int64)&v39, (__int64 *)&P, &v50);
        v34 = *(_OWORD *)v24;
        v35 = *(unsigned int *)(a2 + 8);
        v42 = 0;
        v43 = 0;
        v44 = 0;
        v45 = 0LL;
        v46 = 0;
        v47 = 0;
        v39 = v34;
        if ( sub_1800DFC84(v38, v35, &v39, (__int64)&v42) )
        {
          v36 = *(_OWORD *)v24;
          v37 = *(unsigned int *)(a2 + 8);
          v46 |= v50 | 0x400;
          v39 = v36;
          sub_1800E45FC(v31, v37, &v39, &v42, 0LL);
          if ( *(_QWORD *)v24 == *(_QWORD *)(a2 + 12) && *((_QWORD *)v24 + 1) == *(_QWORD *)(a2 + 20) )
            *(_DWORD *)(v30 + 20) = v46;
        }
        sub_180041AB4(&v49);
        v27 = P;
        if ( P )
          sub_1800681C8(P);
        v24 += 56;
        result = (_DWORD)v24 - 4;
      }
      while ( v24 - 4 != v23 );
      v21 = v40;
    }
LABEL_30:
    if ( v21 )
      return sub_1800E7764(v21);
  }
  return result;
}
