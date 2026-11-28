/*
 * XREFs of FindClosestMatchingPermitFilter @ 0x1C0171E58
 * Callers:
 *     FindPermittedPorts @ 0x1C0065D80 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1C00DE69A (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C017209C (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C01721E0 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C01722B4 (IsIntersectingRange.c)
 */

__int64 __fastcall FindClosestMatchingPermitFilter(
        __int64 a1,
        __int16 a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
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
  __int128 *FilterPortRange; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm3
  __int128 v19; // xmm4
  __int64 v20; // r8
  __int128 v21; // xmm4
  char v22; // al
  __int128 v23; // xmm4
  int v24; // r14d
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned __int16 v28; // cx
  __int64 result; // rax
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-BCh]
  __int64 v32; // [rsp+50h] [rbp-B8h]
  __int64 *v33; // [rsp+58h] [rbp-B0h]
  __int128 v34; // [rsp+60h] [rbp-A8h]
  __int128 v35; // [rsp+70h] [rbp-98h]
  _OWORD v36[2]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v37[2]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v38[2]; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v39[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v40[6]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v41; // [rsp+178h] [rbp+70h]
  unsigned __int16 v42; // [rsp+180h] [rbp+78h]
  int v43; // [rsp+188h] [rbp+80h]
  char v44; // [rsp+190h] [rbp+88h]

  v43 = (int)a3;
  v42 = a2;
  v41 = a1;
  v7 = 0;
  v8 = -1;
  v31 = 0;
  LODWORD(v32) = -1;
  v10 = a3;
  v44 = 0;
  v11 = 0;
  v12 = 0;
  if ( !a4 )
    goto LABEL_31;
  v33 = a3;
  while ( 1 )
  {
    v13 = *v10;
    LOWORD(v30) = 0;
    v14 = *(_QWORD *)(v13 + 24);
    v15 = *(_DWORD *)(v14 + 40);
    FilterPortRange = (__int128 *)GetFilterPortRange(v40, a1, a2, v14);
    v17 = *(_OWORD *)(a5 + 16);
    v37[0] = *(_OWORD *)a5;
    v18 = *FilterPortRange;
    v19 = FilterPortRange[1];
    v34 = v18;
    v35 = v19;
    v36[0] = v18;
    v36[1] = v19;
    v37[1] = v17;
    if ( (unsigned __int8)IsIntersectingRange(v37, v36, v20) && v15 == 4098 )
    {
      v8 = v12;
      v7 = 1;
      goto LABEL_31;
    }
    if ( v15 == 4098 )
    {
      v11 = 1;
      v38[0] = v18;
      v38[1] = v21;
      v22 = IsBlockedByHigherWeightFilter(v41, v42, v43, (unsigned int)v38, v12, (__int64)&v30);
      v24 = WORD4(v34);
      if ( v22 && (WORD4(v34) > (unsigned __int16)(v30 + 1) || WORD4(v35) < (unsigned __int16)(v30 + 1)) )
        v11 = 0;
      v39[0] = v18;
      v39[1] = v23;
      if ( (unsigned __int8)IsBlockedByDifferentSublayer(v41, v42, v43, (unsigned int)v39, v12, a4, (__int64)&v30)
        && ((unsigned __int16)v24 > (unsigned __int16)(v30 + 1) || WORD4(v35) < (unsigned __int16)(v30 + 1)) )
      {
        v11 = 0;
      }
      else if ( v11 )
      {
        v25 = *(unsigned __int16 *)(a5 + 8);
        v26 = (unsigned __int16)v25 <= (unsigned __int16)v24 ? v24 - v25 : v24 - v25 + 0xFFFF;
        if ( v26 < (unsigned int)v32 )
        {
          v27 = v12;
          LODWORD(v32) = v26;
          v31 = v12;
          goto LABEL_26;
        }
      }
    }
    else if ( v15 == 4097 && !v44 )
    {
      v28 = *(_WORD *)(a5 + 8);
      if ( WORD4(v34) <= v28 && WORD4(v35) >= v28 )
      {
        v44 = 1;
        *a7 = WORD4(v35) + 1;
      }
    }
    v27 = v31;
LABEL_26:
    ++v12;
    v10 = ++v33;
    if ( v12 >= a4 )
      break;
    a2 = v42;
    a1 = v41;
  }
  if ( v11 )
    v8 = v27;
LABEL_31:
  result = v8;
  *a6 = v7;
  return result;
}
