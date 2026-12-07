/*
 * XREFs of ?GetBoundsForOcclusion@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRoundedRectangleShape::GetBoundsForOcclusion(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // r8
  bool v5; // zf
  float v6; // xmm8_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  __int128 v12; // xmm0
  __int128 v14; // [rsp+20h] [rbp-60h] BYREF
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF

  if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(a1[2] + 16LL))
    && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 72LL))(a1) )
  {
    CRoundedRectangleGeometryData::GetBaseRect(a1[2] + 16LL, (__int64)&v14);
    v5 = *(_BYTE *)(v4 + 68) == 0;
    v6 = *(float *)&v14;
    v7 = *(float *)(v4 + 36);
    v8 = *((float *)&v14 + 2);
    LODWORD(v15) = v14;
    DWORD2(v15) = DWORD2(v14);
    if ( v5 )
    {
      v7 = fmaxf(v7, *(float *)(v4 + 44));
      v9 = *(float *)&v14 + fmaxf(*(float *)(v4 + 32), *(float *)(v4 + 56));
      v10 = *((float *)&v14 + 2) - fmaxf(*(float *)(v4 + 40), *(float *)(v4 + 48));
      v11 = *((float *)&v14 + 3) - fmaxf(*(float *)(v4 + 60), *(float *)(v4 + 52));
    }
    else
    {
      v9 = *(float *)&v14 + *(float *)(v4 + 32);
      v10 = *((float *)&v14 + 2) - *(float *)(v4 + 32);
      v11 = *((float *)&v14 + 3) - *(float *)(v4 + 36);
    }
    *((float *)&v14 + 2) = v10;
    *((float *)&v15 + 3) = v11;
    *(float *)&v14 = v9;
    *((float *)&v15 + 1) = v7 + *((float *)&v14 + 1);
    if ( (float)((float)(v8 - v6) * (float)(v11 - (float)(v7 + *((float *)&v14 + 1)))) >= (float)((float)(v10 - v9)
                                                                                                * (float)(*((float *)&v14 + 3) - *((float *)&v14 + 1))) )
    {
      v12 = v15;
    }
    else
    {
      v12 = v14;
    }
  }
  else
  {
    v12 = *(_OWORD *)CRoundedRectangleGeometryData::GetBaseRect(a1[2] + 16LL, (__int64)&v15);
  }
  *a2 = v12;
  return 0LL;
}
