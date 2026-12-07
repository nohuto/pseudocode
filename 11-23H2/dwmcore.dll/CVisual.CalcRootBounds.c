/*
 * XREFs of ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 *     ?Initialize@CSubVisualTree@@MEAAJXZ
 * Callees:
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?IntersectUnsafe@?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IsAutomaticBoundsToLocalSpaceEnabled@CLayerVisual@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::CalcRootBounds(CLayerVisual *this, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rax
  int *v6; // r9
  __int128 v7; // xmm0
  unsigned __int64 v8; // xmm1_8
  _DWORD *v9; // rax
  CTransform3D *EffectInternal; // rdi
  CGeometry *v11; // rcx
  int v13; // r8d
  signed __int32 ShapeData; // eax
  __int64 v15; // rcx
  signed __int32 v16; // ebx
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  signed __int32 v18; // edi
  signed __int32 v19; // eax
  __int64 v20; // rcx
  int v21; // xmm0_4
  const struct CMILMatrix *Matrix; // rax
  int v23; // eax
  _OWORD v24[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+70h] [rbp-90h]
  _BYTE v26[32]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-60h]
  char v28; // [rsp+C0h] [rbp-40h]
  __int128 v29; // [rsp+D0h] [rbp-30h] BYREF
  int v30; // [rsp+E0h] [rbp-20h]
  int v31; // [rsp+E4h] [rbp-1Ch]
  __int128 v32; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v33; // [rsp+F8h] [rbp-8h] BYREF

  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(CLayerVisual *, __int64))(*(_QWORD *)this + 56LL))(this, 93LL)
    && (*((_QWORD *)this + 89) || *((_QWORD *)this + 88))
    && CLayerVisual::IsAutomaticBoundsToLocalSpaceEnabled(this) )
  {
    v4 = 1;
  }
  v5 = *(_QWORD *)this;
  v33 = 0LL;
  (*(void (__fastcall **)(CLayerVisual *, char *, __int128 *))(v5 + 304))(this, (char *)this + 172, &v33);
  v7 = v33;
  v8 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 47), (__m128)*((unsigned int *)this + 48)).m128_u64[0];
  *(_OWORD *)a2 = v33;
  *(_QWORD *)(a2 + 16) = v8;
  v9 = (_DWORD *)*((_QWORD *)this + 29);
  v29 = v7;
  if ( (*v9 & 0x400000) != 0 )
  {
    EffectInternal = CVisual::GetEffectInternal(this);
    if ( !(*(unsigned __int8 (__fastcall **)(CTransform3D *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
            EffectInternal,
            187LL) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(CTransform3D *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
              EffectInternal,
              58LL) )
      {
        goto LABEL_7;
      }
      EffectInternal = (CTransform3D *)*((_QWORD *)EffectInternal + 11);
    }
    if ( EffectInternal )
    {
      Matrix = CTransform3D::GetMatrix(EffectInternal, (const struct D2D_SIZE_F *)((char *)this + 140));
      v24[0] = *(_OWORD *)Matrix;
      v24[1] = *((_OWORD *)Matrix + 1);
      v24[2] = *((_OWORD *)Matrix + 2);
      v24[3] = *((_OWORD *)Matrix + 3);
      v25 = *((_DWORD *)Matrix + 16);
      v23 = *((_DWORD *)this + 27);
      if ( !v23 || v23 == 3 || v4 )
      {
        CMILMatrix::SetToIdentity((CMILMatrix *)v26);
        v28 = v28 & 0xF0 | 3;
        v27 = 0LL;
        CMILMatrix::Multiply((CMILMatrix *)v24, (const struct CMILMatrix *)v26);
      }
      CMILMatrix::Transform3DBoundsHelper<0>((CMILMatrix *)v24, (float *)a2, (float *)a2);
    }
  }
LABEL_7:
  v11 = (CGeometry *)*((_QWORD *)this + 31);
  if ( !v11 )
  {
    return 0LL;
  }
  if ( (*((_BYTE *)this + 102) & 1) != 0 )
  {
    return 0LL;
  }
  v13 = *((_DWORD *)this + 27);
  if ( v13 )
  {
    if ( v13 != 3 )
    {
      return 0LL;
    }
  }
  *(_QWORD *)&v29 = 0LL;
  BYTE8(v29) = 0;
  v32 = 0LL;
  ShapeData = CGeometry::GetShapeData(
                v11,
                (const struct D2D_SIZE_F *)((char *)this + 140),
                (struct CShapePtr *)&v29,
                v6);
  v16 = ShapeData;
  if ( ShapeData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, ShapeData, 0x63u, 0LL);
    goto LABEL_38;
  }
  v17 = (void (__fastcall ***)(_QWORD, __int64))v29;
  v18 = -2003292412;
  if ( (_QWORD)v29 )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD))(*(_QWORD *)v29 + 48LL))(v29, &v32, 0LL);
    v18 = v19;
    v16 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v19, 0x140u, 0LL);
      goto LABEL_36;
    }
    v17 = (void (__fastcall ***)(_QWORD, __int64))v29;
  }
  v16 = v18;
  if ( v18 < 0 )
  {
LABEL_36:
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v17, 0LL, 0, v18, 0x64u, 0LL);
LABEL_38:
    v17 = (void (__fastcall ***)(_QWORD, __int64))v29;
  }
  if ( v16 == -2003304438 )
  {
    v16 = 0;
    v32 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
  }
  if ( BYTE8(v29) && v17 )
  {
    (**v17)(v17, 1LL);
  }
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v17, 0LL, 0, v16, 0x617u, 0LL);
  }
  else
  {
    v21 = *(_DWORD *)(a2 + 16);
    v29 = v32;
    v31 = *(_DWORD *)(a2 + 20);
    v30 = v21;
    TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::IntersectUnsafe(
      (float *)a2,
      (float *)&v29);
  }
  return (unsigned int)v16;
}
