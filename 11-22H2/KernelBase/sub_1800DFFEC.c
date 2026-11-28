/*
 * XREFs of sub_1800DFFEC @ 0x1800DFFEC
 * Callers:
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E38FC @ 0x1800E38FC (sub_1800E38FC.c)
 * Callees:
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_1800DFC84 @ 0x1800DFC84 (sub_1800DFC84.c)
 *     sub_1800DFD0C @ 0x1800DFD0C (sub_1800DFD0C.c)
 *     sub_1800E4BC8 @ 0x1800E4BC8 (sub_1800E4BC8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

bool __fastcall sub_1800DFFEC(__int64 a1, __int64 a2, char a3, _DWORD *a4, _DWORD *P)
{
  _DWORD *v5; // rsi
  __int128 v6; // xmm0
  __int64 v11; // rdx
  _DWORD *v12; // rbx
  int v13; // eax
  __int128 v14; // xmm0
  unsigned int v15; // r8d
  LPBYTE *v16; // rax
  int v17; // ecx
  int v18; // eax
  char v19; // r14
  char v20; // al
  int v22; // [rsp+20h] [rbp-40h]
  __int128 v23; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v24[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h]
  int v26; // [rsp+58h] [rbp-8h]
  int v27; // [rsp+5Ch] [rbp-4h]

  v5 = v24;
  v6 = *(_OWORD *)(a2 + 12);
  v24[0] = 0;
  v24[1] = 0;
  v24[2] = 0;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v11 = *(unsigned int *)(a2 + 8);
  v23 = v6;
  if ( P )
    v5 = P;
  if ( !sub_1800DFC84(a1, v11, &v23, (__int64)v5) )
    return 0;
  v12 = v5 + 1;
  if ( a4 )
    *a4 = *v12;
  if ( *v12 > 1u && (a3 & 4) != 0 )
    a3 &= ~2u;
  v13 = v5[2];
  if ( v13 != *(_DWORD *)(a2 + 56) && (a3 & 2) != 0 )
  {
    v14 = *(_OWORD *)(a2 + 12);
    v15 = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 56) = v13;
    v22 = *(_DWORD *)(a2 + 40);
    v23 = v14;
    v16 = sub_1800DFD0C(a1 + 32, (LPBYTE *)&P, v15, &v23, v22, (_DWORD *)(a2 + 60));
    sub_1800681E8((_QWORD *)(a2 + 48), v16);
    if ( P )
      sub_1800E7764(P);
  }
  v17 = *(_DWORD *)(a2 + 60) | v5[6];
  *(_DWORD *)(a2 + 60) = v17;
  *(_QWORD *)(a2 + 32) = *((_QWORD *)v5 + 2);
  *(_DWORD *)(a2 + 88) = *v12;
  v18 = v5[7];
  *(_DWORD *)(a2 + 40) = v18;
  if ( (a3 & 1) != 0 && (v18 & 1) == 0 )
  {
    v19 = 1;
LABEL_16:
    v20 = 1;
    goto LABEL_17;
  }
  v19 = 0;
  if ( (v5[6] & v17) != v17 )
    goto LABEL_16;
  v20 = 0;
LABEL_17:
  v5[6] = v17;
  if ( v19 )
    ++*v12;
  return !v20 || (unsigned __int8)sub_1800E4BC8(a1, a2, v5, 0LL) || !v19;
}
