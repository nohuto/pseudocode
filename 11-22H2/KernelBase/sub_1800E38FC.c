/*
 * XREFs of sub_1800E38FC @ 0x1800E38FC
 * Callers:
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 * Callees:
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800DFFEC @ 0x1800DFFEC (sub_1800DFFEC.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800E38FC(__int64 a1, __int64 a2, char a3, int a4, _OWORD *a5, _DWORD *a6, _BYTE *a7)
{
  char v7; // bp
  _DWORD *v8; // rsi
  char v13; // di
  __int64 result; // rax
  unsigned int v15; // edx
  _OWORD *v16; // rdi
  PVOID v17; // rax
  PVOID v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  v8 = (_DWORD *)(a2 + 60);
  LODWORD(P) = 0;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
    return 0LL;
  if ( (*(_BYTE *)(a2 + 40) & 1) != 0 )
  {
    if ( (a3 & 4) != 0 )
      return 0LL;
    goto LABEL_4;
  }
  if ( (a3 & 4) == 0 )
  {
LABEL_4:
    v13 = 0;
    goto LABEL_5;
  }
  v13 = 1;
  if ( *(_DWORD *)a2 > 1u )
    return 0LL;
LABEL_5:
  LODWORD(P) = 0;
  if ( !sub_1800DFFEC(a1, a2, 4 * v13 + 2, &P, a6) )
  {
    *v8 |= 0x100u;
    return 0LL;
  }
  *a7 = 1;
  if ( v13 )
  {
    if ( (unsigned int)P > 1 )
      return 0LL;
    goto LABEL_15;
  }
  if ( (a3 & 2) != 0 )
  {
LABEL_15:
    *v8 |= 0x100u;
    v15 = *(_DWORD *)(a2 + 8);
    v19 = *(_OWORD *)(a2 + 12);
    sub_1800D8CA8(a1 + 32, v15, &v19);
  }
  v16 = a5;
  *a5 = *(_OWORD *)(a2 + 12);
  if ( *(_DWORD *)(a2 + 56) == a4 )
  {
    v18 = P;
    v17 = 0LL;
  }
  else
  {
    sub_1800E59E8(&P, *(_QWORD *)(a2 + 48), *(unsigned int *)(a2 + 40), v8);
    v17 = P;
    v18 = 0LL;
    v7 = 1;
  }
  *((_QWORD *)v16 + 3) = v17;
  if ( (v7 & 1) != 0 )
  {
    if ( v18 )
      sub_1800E7764(v18);
  }
  result = 1LL;
  *((_DWORD *)v16 + 4) = *(_DWORD *)(a2 + 56);
  *((_DWORD *)v16 + 5) = *v8;
  *((_QWORD *)v16 + 4) = *(_QWORD *)(a2 + 32);
  *((_DWORD *)v16 + 10) = *(_DWORD *)(a2 + 64);
  return result;
}
