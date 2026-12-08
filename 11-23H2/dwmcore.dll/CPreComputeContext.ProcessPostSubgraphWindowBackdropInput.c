/*
 * XREFs of ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?AddRectangleToBounds@CWindowBackgroundTreatment@@QEAAJAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?Intersect@?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsInfinite@?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsInfinite@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPreComputeContext::ProcessPostSubgraphWindowBackdropInput(
        CPreComputeContext *this,
        struct CVisual *a2)
{
  float v4; // xmm6_4
  char v5; // r12
  float v6; // xmm7_4
  __int64 v7; // rdx
  __int64 v8; // rdi
  float v9; // xmm8_4
  float v10; // xmm9_4
  __int64 v11; // rbx
  _LIST_ENTRY *v12; // rsi
  _LIST_ENTRY **p_Blink; // rdx
  const struct CVisualTree *v14; // rsi
  _DWORD *v15; // r8
  CVisual *v16; // r14
  _LIST_ENTRY **v17; // rdx
  CVisual **v18; // rdx
  int *v19; // r9
  CGeometry *v20; // rcx
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  __int128 v24; // xmm0
  __int64 v25; // xmm1_8
  unsigned int v26; // eax
  struct CWindowBackgroundTreatment *v27; // rax
  int v28; // eax
  unsigned int v29; // ebx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  struct _LIST_ENTRY *v33; // rax
  struct _LIST_ENTRY *k; // rcx
  __int64 v35; // rcx
  _BYTE *v36; // rdx
  unsigned int j; // eax
  _QWORD **v38; // rcx
  _QWORD *v39; // rcx
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int64 v44; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v45; // r8
  const struct CMILMatrix *TopByReference; // rax
  bool v47; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v48[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v49; // [rsp+88h] [rbp-80h]
  _BYTE v50[80]; // [rsp+98h] [rbp-70h] BYREF
  char v51[64]; // [rsp+E8h] [rbp-20h] BYREF
  int v52; // [rsp+128h] [rbp+20h]
  __int128 v53; // [rsp+138h] [rbp+30h] BYREF
  __int128 v54; // [rsp+148h] [rbp+40h] BYREF
  float v55; // [rsp+158h] [rbp+50h]
  float v56; // [rsp+15Ch] [rbp+54h]
  __int128 v57; // [rsp+160h] [rbp+58h] BYREF
  __int64 v58; // [rsp+170h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  CMILMatrix::SetToIdentity((CMILMatrix *)v50);
  v4 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
  v5 = 0;
  v6 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1);
  v8 = v7;
  v9 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2);
  v10 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3);
  v11 = *((_QWORD *)this + 1);
  v53 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
  if ( !v7 )
  {
    return 0LL;
  }
  while ( (**(_DWORD **)(v8 + 232) & 0x200000) == 0 )
  {
    v12 = *(_LIST_ENTRY **)(v11 - 24);
    if ( !((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v12->Flink[11].Blink)(v12) )
    {
      TreeDataListHead = CVisual::GetTreeDataListHead((CVisual *)v8);
      if ( TreeDataListHead )
      {
        for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
        {
          p_Blink = &i[-23].Blink;
          if ( i[2].Flink == v12 )
          {
            goto LABEL_5;
          }
        }
      }
      goto LABEL_14;
    }
    p_Blink = (_LIST_ENTRY **)(v8 + 336);
LABEL_5:
    if ( !p_Blink )
    {
      goto LABEL_14;
    }
    v14 = *(const struct CVisualTree **)(v11 - 24);
    if ( v8 == *((_QWORD *)v14 + 8) )
    {
      goto LABEL_14;
    }
    v15 = *(_DWORD **)(v8 + 232);
    v16 = 0LL;
    if ( (*v15 & 0x1000000) != 0 )
    {
      v35 = (unsigned int)v15[1];
      v36 = v15 + 2;
      for ( j = 0; j < (unsigned int)v35; ++v36 )
      {
        if ( *v36 == 8 )
        {
          break;
        }
        ++j;
      }
      if ( j >= (unsigned int)v35 )
      {
        v38 = 0LL;
      }
      else
      {
        v38 = (_QWORD **)((char *)v15 + 8LL * j - (((_BYTE)v35 + 15) & 7) + v35 + 15);
      }
      v39 = *v38;
      if ( v39 )
      {
        v16 = (CVisual *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v39 + 184LL))(*v39);
      }
    }
    if ( !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v14 + 184LL))(v14) )
    {
      v33 = CVisual::GetTreeDataListHead((CVisual *)v8);
      if ( v33 )
      {
        for ( k = v33->Flink; k != v33; k = k->Flink )
        {
          v17 = &k[-23].Blink;
          if ( (const struct CVisualTree *)k[2].Flink == v14 )
          {
            goto LABEL_10;
          }
        }
      }
LABEL_13:
      (*(void (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v14 + 184LL))(v14);
LABEL_14:
      v18 = *(CVisual ***)(v11 - 24);
      v49 = 0;
      v52 = 0;
      v47 = 0;
      CVisual::CalcTransform((CVisual *)v8, v18, 0LL, &v47, (struct CMILMatrix *)v48, (struct CMILMatrix *)v51);
      if ( !v5 )
      {
        CMILMatrix::Multiply((const struct CMILMatrix *)v50, (const struct CMILMatrix *)v48, (struct CMILMatrix *)v50);
      }
      if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite((float *)&v53) )
      {
        CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v48, (struct MilRectF *)&v53, (float *)&v53);
        v10 = *((float *)&v53 + 3);
        v9 = *((float *)&v53 + 2);
        v6 = *((float *)&v53 + 1);
        v4 = *(float *)&v53;
      }
      v20 = *(CGeometry **)(v8 + 248);
      if ( v20 )
      {
        *(_QWORD *)&v54 = 0LL;
        BYTE8(v54) = 0;
        if ( (int)CGeometry::GetShapeData(v20, (const struct D2D_SIZE_F *)(v8 + 140), (struct CShapePtr *)&v54, v19) >= 0 )
        {
          v57 = 0LL;
          if ( (int)CShapePtr::GetTightBounds((__int64 *)&v54) >= 0 )
          {
            if ( *(float *)&v57 > v4 )
            {
              LODWORD(v53) = v57;
              v4 = *(float *)&v57;
            }
            v21 = v6;
            if ( *((float *)&v57 + 1) > v6 )
            {
              DWORD1(v53) = DWORD1(v57);
              v6 = *((float *)&v57 + 1);
              v21 = *((float *)&v57 + 1);
            }
            v22 = v9;
            if ( v9 > *((float *)&v57 + 2) )
            {
              DWORD2(v53) = DWORD2(v57);
              v9 = *((float *)&v57 + 2);
              v22 = *((float *)&v57 + 2);
            }
            v23 = v10;
            if ( v10 > *((float *)&v57 + 3) )
            {
              HIDWORD(v53) = HIDWORD(v57);
              v10 = *((float *)&v57 + 3);
              v23 = *((float *)&v57 + 3);
            }
            if ( v22 <= v4 || v23 <= v21 )
            {
              v10 = 0.0;
              v9 = 0.0;
              v6 = 0.0;
              v4 = 0.0;
              v53 = 0uLL;
            }
          }
        }
        CShapePtr::Release((CShapePtr *)&v54);
      }
      goto LABEL_19;
    }
    v17 = (_LIST_ENTRY **)(v8 + 336);
LABEL_10:
    if ( !v17 || v17[32] == v17[33][1].Flink[31].Flink || !v16 )
    {
      goto LABEL_13;
    }
    CVisual::FindTreeData(v16, v14);
    v4 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
    v5 = 1;
    v6 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1);
    v9 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2);
    v10 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3);
    v53 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
LABEL_19:
    v8 = *(_QWORD *)(v8 + 88);
    if ( !v8 )
    {
      return 0LL;
    }
  }
  if ( !v5 )
  {
    goto LABEL_35;
  }
  WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)v8);
  v41 = *((_OWORD *)WindowBackgroundTreatmentInternal + 11);
  v48[0] = *((_OWORD *)WindowBackgroundTreatmentInternal + 10);
  v42 = *((_OWORD *)WindowBackgroundTreatmentInternal + 12);
  v48[1] = v41;
  v43 = *((_OWORD *)WindowBackgroundTreatmentInternal + 13);
  LODWORD(WindowBackgroundTreatmentInternal) = *((_DWORD *)WindowBackgroundTreatmentInternal + 56);
  v48[2] = v42;
  v48[3] = v43;
  v49 = (int)WindowBackgroundTreatmentInternal;
  if ( !CMILMatrix::Invert((CMILMatrix *)v48, v44, v45) )
  {
    return 0LL;
  }
  TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(*(_QWORD *)this + 360LL));
  CMILMatrix::Multiply(TopByReference, (const struct CMILMatrix *)v48, (struct CMILMatrix *)v50);
LABEL_35:
  v24 = *(_OWORD *)((char *)a2 + 172);
  v55 = 0.0;
  v25 = *(_QWORD *)((char *)a2 + 188);
  v56 = 0.0;
  v57 = v24;
  v58 = v25;
  v54 = 0LL;
  CMILMatrix::Transform3DBoundsHelper<0>((CMILMatrix *)v50, (float *)&v57, (float *)&v54);
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite((float *)&v53) )
  {
    TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::Intersect(
      (__int64)&v54,
      &v53);
  }
  v26 = v56 <= v55;
  if ( *((float *)&v54 + 2) <= *(float *)&v54 )
  {
    ++v26;
  }
  if ( *((float *)&v54 + 3) <= *((float *)&v54 + 1) )
  {
    ++v26;
  }
  if ( v26 > 1 )
  {
    return 0LL;
  }
  if ( TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::IsInfinite((float *)&v54) )
  {
    return 0LL;
  }
  v27 = CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)v8);
  v28 = CWindowBackgroundTreatment::AddRectangleToBounds((__int64)v27, (float *)&v54);
  v29 = v28;
  if ( v28 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2124LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)(unsigned int)v28);
  return v29;
}
