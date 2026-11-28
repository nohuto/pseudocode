/*
 * XREFs of u8_ownsDeflateLZ77_8u_Average @ 0x18017F940
 * Callers:
 *     u8_ippsDeflateLZ77_8u @ 0x180017150 (u8_ippsDeflateLZ77_8u.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall u8_ownsDeflateLZ77_8u_Average(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int64 a14,
        __int64 a15,
        _DWORD *a16)
{
  __int64 v17; // rsi
  int v18; // eax
  int v19; // r10d
  __int64 v20; // rbp
  __int64 v21; // r13
  __int64 v22; // rbp
  __int64 v23; // rcx
  int v24; // eax
  int i; // edx
  __int64 v26; // r14
  __int64 v27; // r15
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r14
  __int64 v34; // rax
  int v35; // ebp
  int v36; // ebp
  __int64 v37; // rcx
  __int64 v38; // rbp
  int v39; // eax
  __int16 v40; // dx
  unsigned __int8 v41; // bl
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 result; // rax
  _QWORD v45[2]; // [rsp+0h] [rbp-88h]
  __int64 v46; // [rsp+10h] [rbp-78h]
  __int64 v47; // [rsp+18h] [rbp-70h]
  __int64 v48; // [rsp+20h] [rbp-68h]
  __int64 v49; // [rsp+28h] [rbp-60h]
  __int64 v50; // [rsp+30h] [rbp-58h]
  __int64 v51; // [rsp+38h] [rbp-50h]

  v46 = a2;
  v17 = (unsigned int)*a16;
  v45[0] = a1;
  v45[1] = a5;
  v18 = 0;
  v19 = a9 - 1;
  v47 = 0LL;
  while ( (int)v17 < a11 && v18 < a12 )
  {
    v20 = a10 & (*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v17 + a1 + 2) + 1024) ^ *(__int16 *)(a6
                                                                                                 + 2LL
                                                                                                 * *(unsigned __int8 *)(v17 + a1 + 1)
                                                                                                 + 512) ^ (unsigned int)*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v17 + a1)));
    v21 = *(int *)(a7 + 4 * v20);
    *(_DWORD *)(a7 + 4 * v20) = v17;
    v22 = v21;
    *(_DWORD *)(a8 + 4LL * ((unsigned int)v17 & v19)) = v21;
    v23 = 2LL;
    v24 = v17 - v21;
    v48 = 2LL;
    for ( i = 0; v24 < a9 && (int)v23 < 258 && i < 16; ++i )
    {
      v26 = v17 + a1;
      v27 = v22 + v45[(unsigned int)(v22 - a13) >> 31];
      if ( *(unsigned __int16 *)(v23 + v17 + a1 - 1) == *(unsigned __int16 *)(v23 + v27 - 1) )
      {
        LODWORD(v48) = v23;
        v28 = 0LL;
        while ( 1 )
        {
          v29 = *(_QWORD *)(v28 + v27) ^ *(_QWORD *)(v28 + v26);
          if ( v29 )
            break;
          v28 = (unsigned int)(v28 + 8);
          if ( (int)v28 >= 256 )
          {
            v30 = *(unsigned __int16 *)(v28 + v27);
            v29 = v30 ^ (unsigned int)*(unsigned __int16 *)(v28 + v26);
            if ( v30 == *(unsigned __int16 *)(v28 + v26) )
            {
              v23 = (unsigned int)(v28 + 2);
              goto LABEL_17;
            }
            break;
          }
        }
        _BitScanForward64(&v29, v29);
        v23 = (unsigned int)(v29 >> 3) + (unsigned int)v28;
LABEL_17:
        if ( (int)v48 >= (int)v23 )
          v23 = v48;
        else
          v21 = v22;
      }
      v22 = *(int *)(a8 + 4LL * (v19 & (unsigned int)v22));
      v24 = v17 - v22;
    }
    v31 = (unsigned int)v17 - v21;
    if ( (int)v23 < 3 || (int)v23 <= 3 && (int)v31 > 4096 )
    {
      v41 = *(_BYTE *)(v17 + a1);
      v40 = 0;
      v42 = v41;
    }
    else
    {
      v32 = v31 - 1;
      if ( (int)v31 >= 257 )
        v32 = ((unsigned int)v32 >> 7) + 256;
      v33 = v46;
      v34 = *(unsigned __int8 *)(v32 + v46 + 256);
      v49 = (unsigned int)v17 - v21;
      ++*(_WORD *)(a4 + 4 * v34);
      v35 = *(unsigned __int8 *)(v23 - 3 + v33);
      v51 = v23 - 3;
      v50 = (unsigned int)(v35 + 257);
      v36 = v23 - 1;
      v37 = v17 + 1;
      LODWORD(v17) = v36 + v17;
      do
      {
        v38 = a10 & (*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v37 + a1 + 2) + 1024) ^ *(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v37 + a1 + 1) + 512) ^ (unsigned int)*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v37 + a1)));
        v39 = *(_DWORD *)(a7 + 4 * v38);
        *(_DWORD *)(a7 + 4 * v38) = v37;
        *(_DWORD *)(a8 + 4LL * ((unsigned int)v37 & v19)) = v39;
        v37 = (unsigned int)(v37 + 1);
      }
      while ( (int)v37 <= (int)v17 );
      v40 = v49;
      v41 = v51;
      v42 = v50;
    }
    v43 = v47;
    ++*(_WORD *)(a3 + 4 * v42);
    *(_WORD *)(a15 + 2 * v43) = v40;
    *(_BYTE *)(v43 + a14) = v41;
    v18 = v43 + 1;
    v17 = (unsigned int)(v17 + 1);
    LODWORD(v47) = v18;
  }
  result = (unsigned int)v47;
  *a16 = v17;
  return result;
}
