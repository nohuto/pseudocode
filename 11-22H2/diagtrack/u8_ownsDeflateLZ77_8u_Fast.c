/*
 * XREFs of u8_ownsDeflateLZ77_8u_Fast @ 0x18016F5A0
 * Callers:
 *     u8_ippsDeflateLZ77_8u @ 0x180012B80 (u8_ippsDeflateLZ77_8u.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall u8_ownsDeflateLZ77_8u_Fast(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        _DWORD *a14,
        _DWORD *a15)
{
  __int64 result; // rax
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rbp
  __int64 v21; // r12
  __int64 v22; // r11
  __int64 v23; // r10
  int v24; // ecx
  __int64 v25; // r12
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rbp
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbp
  unsigned int v34; // [rsp+8h] [rbp-50h]

  result = 0LL;
  v18 = (unsigned int)*a14;
  LODWORD(v19) = *a15;
  v34 = 0;
  while ( (int)v18 < a9 && (int)result < a10 )
  {
    v19 = a8 & (*(unsigned __int8 *)(v18 + a1 + 2) ^ (unsigned int)(32 * v19));
    v20 = *(int *)(a6 + 4 * v19);
    *(_DWORD *)(a6 + 4 * v19) = v18;
    v21 = a1;
    v22 = v18 - v20;
    if ( (int)v18 - (int)v20 >= a7 )
      goto LABEL_20;
    if ( (int)v20 < a11 )
      v21 = a5;
    v23 = v18 + a1;
    v24 = *(unsigned __int16 *)(v20 + v21);
    v25 = v20 + v21;
    if ( *(unsigned __int16 *)(v18 + a1) != v24 )
      goto LABEL_20;
    v26 = 0LL;
    while ( 1 )
    {
      v27 = *(_QWORD *)(v26 + v25) ^ *(_QWORD *)(v26 + v23);
      if ( v27 )
        break;
      v26 = (unsigned int)(v26 + 8);
      if ( (int)v26 >= 256 )
      {
        v28 = *(unsigned __int16 *)(v26 + v25);
        v27 = v28 ^ (unsigned int)*(unsigned __int16 *)(v26 + v23);
        if ( v28 == *(unsigned __int16 *)(v26 + v23) )
        {
          v29 = (unsigned int)(v26 + 2);
          goto LABEL_14;
        }
        break;
      }
    }
    _BitScanForward64(&v27, v27);
    v29 = (unsigned int)(v27 >> 3) + (unsigned int)v26;
LABEL_14:
    if ( (int)v29 >= 3 )
    {
      v30 = v18 + 1;
      LODWORD(v18) = v29 + v18 - 1;
      v31 = v29 - 3;
      do
      {
        v19 = a8 & (*(unsigned __int8 *)(v30 + a1 + 2) ^ (unsigned int)(32 * v19));
        *(_DWORD *)(a6 + 4 * v19) = v30;
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (int)v30 <= (int)v18 );
      v32 = v22 - 1;
      if ( v22 >= 257 )
        v32 = ((unsigned int)v32 >> 7) + 256;
      ++*(_WORD *)(a4 + 4LL * *(unsigned __int8 *)(v32 + a2 + 256));
      v33 = (unsigned int)*(unsigned __int8 *)(v31 + a2) + 257;
    }
    else
    {
LABEL_20:
      LOWORD(v22) = 0;
      LOBYTE(v31) = *(_BYTE *)(v18 + a1);
      v33 = (unsigned __int8)v31;
    }
    ++*(_WORD *)(a3 + 4 * v33);
    *(_WORD *)(a13 + 2LL * v34) = v22;
    *(_BYTE *)(v34 + a12) = v31;
    result = v34 + 1;
    v18 = (unsigned int)(v18 + 1);
    ++v34;
  }
  *a14 = v18;
  *a15 = v19;
  return result;
}
