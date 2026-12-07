/*
 * XREFs of FindClosestMatchingPermitFilter
 * Callers:
 *     FindPermittedPorts
 * Callees:
 *     GetFilterPortRange
 *     IsBlockedByDifferentSublayer
 *     IsBlockedByHigherWeightFilter
 *     IsIntersectingRange
 */

__int64 __fastcall FindClosestMatchingPermitFilter(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        unsigned int a4,
        __m128i *a5,
        char *a6,
        _WORD *a7)
{
  char v7; // bl
  unsigned int v8; // edi
  __int64 *v10; // rax
  char v11; // r15
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // r14d
  __m128i *FilterPortRange; // rax
  __m128i v17; // xmm1
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm4
  char v21; // al
  __m128i v22; // xmm4
  int v23; // r14d
  int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned __int16 v27; // cx
  __int64 result; // rax
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-BCh]
  __int64 v31; // [rsp+50h] [rbp-B8h]
  __int64 v32; // [rsp+58h] [rbp-B0h]
  __m128i v33; // [rsp+60h] [rbp-A8h]
  __m128i v34; // [rsp+70h] [rbp-98h]
  _OWORD v35[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v36[2]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v37[2]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v38[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v39[6]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v40; // [rsp+178h] [rbp+70h]
  __int16 v41; // [rsp+180h] [rbp+78h]
  char v43; // [rsp+190h] [rbp+88h]

  v41 = a2;
  v40 = a1;
  v7 = 0;
  v8 = -1;
  v30 = 0;
  LODWORD(v31) = -1;
  v10 = (__int64 *)a3;
  v43 = 0;
  v11 = 0;
  v12 = 0;
  if ( !a4 )
  {
    goto LABEL_31;
  }
  v32 = a3;
  while ( 1 )
  {
    v13 = *v10;
    LOWORD(v29) = 0;
    v14 = *(_QWORD *)(v13 + 24);
    v15 = *(_DWORD *)(v14 + 40);
    FilterPortRange = (__m128i *)GetFilterPortRange(v39, a1, a2, v14);
    v17 = a5[1];
    v36[0] = *a5;
    v18 = *FilterPortRange;
    v19 = FilterPortRange[1];
    v33 = v18;
    v34 = v19;
    v35[0] = v18;
    v35[1] = v19;
    v36[1] = v17;
    if ( IsIntersectingRange(v36, (__int64)v35) && v15 == 4098 )
    {
      v8 = v12;
      v7 = 1;
      goto LABEL_31;
    }
    if ( v15 == 4098 )
    {
      v11 = 1;
      v37[0] = v18;
      v37[1] = v20;
      v21 = IsBlockedByHigherWeightFilter(v40, v41, a3, v37, v12, &v29);
      v23 = v33.m128i_u16[4];
      if ( v21
        && ((unsigned int)v33.m128i_i16[4] > (unsigned __int16)(v29 + 1)
         || (unsigned int)v34.m128i_i16[4] < (unsigned __int16)(v29 + 1)) )
      {
        v11 = 0;
      }
      v38[0] = v18;
      v38[1] = v22;
      if ( IsBlockedByDifferentSublayer(v40, v41, a3, v38, v12, a4, &v29)
        && ((unsigned __int16)v23 > (unsigned __int16)(v29 + 1)
         || (unsigned int)v34.m128i_i16[4] < (unsigned __int16)(v29 + 1)) )
      {
        v11 = 0;
      }
      else if ( v11 )
      {
        v24 = a5->m128i_u16[4];
        v25 = (unsigned __int16)v24 <= (unsigned __int16)v23 ? v23 - v24 : v23 - v24 + 0xFFFF;
        if ( v25 < (unsigned int)v31 )
        {
          v26 = v12;
          LODWORD(v31) = v25;
          v30 = v12;
          goto LABEL_26;
        }
      }
    }
    else if ( v15 == 4097 && !v43 )
    {
      v27 = a5->m128i_u16[4];
      if ( (unsigned int)v33.m128i_i16[4] <= v27 && (unsigned int)v34.m128i_i16[4] >= v27 )
      {
        v43 = 1;
        *a7 = v34.m128i_i16[4] + 1;
      }
    }
    v26 = v30;
LABEL_26:
    ++v12;
    v10 = (__int64 *)(v32 + 8);
    v32 += 8LL;
    if ( v12 >= a4 )
    {
      break;
    }
    a2 = v41;
    a1 = v40;
  }
  if ( v11 )
  {
    v8 = v26;
  }
LABEL_31:
  result = v8;
  *a6 = v7;
  return result;
}
