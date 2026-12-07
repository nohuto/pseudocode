/*
 * XREFs of ?AddNineGrid@CoordMap@@QEAAJHAEBUD2D_RECT_F@@AEBVInsets@@01_N@Z
 * Callers:
 *     ?Initialize@CNineGridDrawListBrush@@AEAAJXZ
 * Callees:
 *     ?AddEntry@CoordMap@@AEAAJAEAV?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@HAEBURampPair@1@W4RampMergeMode@1@@Z
 *     ?Clamp@Insets@@SA?AV1@AEBV1@MM@Z
 *     ?IsEmpty@Insets@@SA_NAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUD2D_RECT_F@@_K0@Z
 */

__int64 __fastcall CoordMap::AddNineGrid(
        CoordMap *this,
        __int64 a2,
        const struct D2D_RECT_F *a3,
        const struct Insets *a4,
        const struct D2D_RECT_F *a5,
        const struct Insets *a6,
        bool a7)
{
  float bottom; // xmm0_4
  float top; // xmm2_4
  float v9; // xmm13_4
  float v10; // xmm14_4
  float v11; // xmm1_4
  float v12; // xmm15_4
  float v13; // xmm10_4
  float v14; // xmm11_4
  float v15; // xmm12_4
  __int64 v16; // rcx
  detail::liberal_expansion_policy *v17; // r8
  float *v18; // r10
  float v19; // xmm9_4
  float v20; // xmm2_4
  float v21; // xmm8_4
  float v22; // xmm4_4
  bool v23; // r13
  float v24; // xmm5_4
  float v25; // xmm13_4
  float v26; // xmm14_4
  bool v27; // al
  float v28; // xmm2_4
  float v29; // xmm0_4
  float v30; // xmm5_4
  bool v31; // r15
  bool v32; // r14
  float v33; // xmm6_4
  float v34; // xmm15_4
  float v35; // xmm10_4
  float v36; // xmm7_4
  signed __int32 v37; // eax
  unsigned __int32 v38; // ebx
  float v39; // xmm9_4
  signed __int32 v40; // eax
  float v41; // xmm0_4
  signed __int32 v42; // eax
  bool v43; // zf
  detail::liberal_expansion_policy *v44; // r15
  signed __int32 v45; // eax
  signed __int32 v46; // eax
  float v47; // xmm8_4
  signed __int32 v48; // eax
  float v49; // xmm0_4
  signed __int32 v50; // eax
  __int64 v51; // rcx
  signed __int32 v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int128 v55; // xmm6
  bool IsEmpty; // al
  float v58; // [rsp+38h] [rbp-D0h] BYREF
  float left; // [rsp+3Ch] [rbp-CCh]
  float v60; // [rsp+40h] [rbp-C8h]
  float v61; // [rsp+44h] [rbp-C4h]
  bool v62; // [rsp+48h] [rbp-C0h]
  __int128 v63; // [rsp+50h] [rbp-B8h] BYREF
  float v64; // [rsp+60h] [rbp-A8h]
  float v65; // [rsp+64h] [rbp-A4h]
  detail::liberal_expansion_policy *v66; // [rsp+68h] [rbp-A0h]
  float right; // [rsp+70h] [rbp-98h]
  float v68; // [rsp+74h] [rbp-94h]
  __int64 v69; // [rsp+78h] [rbp-90h]
  const struct D2D_RECT_F *v70; // [rsp+80h] [rbp-88h]

  bottom = a3->bottom;
  top = a3->top;
  v9 = a5->right - a5->left;
  v10 = a5->bottom - a5->top;
  right = a3->right;
  v11 = right - a3->left;
  *(float *)&v69 = bottom;
  v68 = top;
  v70 = a3;
  v66 = this;
  v65 = v11;
  v64 = bottom - top;
  Insets::Clamp((float *)&v63, (float *)a4, v11, bottom - top);
  v12 = *(float *)&v63;
  if ( *(float *)&v63 < 0.0000011920929 )
  {
    v12 = 0.0;
    LODWORD(v63) = 0;
  }
  v13 = *((float *)&v63 + 2);
  if ( *((float *)&v63 + 2) < 0.0000011920929 )
  {
    v13 = 0.0;
    DWORD2(v63) = 0;
  }
  v14 = *((float *)&v63 + 1);
  if ( *((float *)&v63 + 1) < 0.0000011920929 )
  {
    v14 = 0.0;
    DWORD1(v63) = 0;
  }
  v15 = *((float *)&v63 + 3);
  if ( *((float *)&v63 + 3) < 0.0000011920929 )
  {
    v15 = 0.0;
    HIDWORD(v63) = 0;
  }
  Insets::Clamp(&v58, (float *)a6, v9, v10);
  v19 = v58;
  if ( v58 < 0.0000011920929 )
  {
    v19 = 0.0;
    v58 = 0.0;
  }
  v20 = v60;
  if ( v60 < 0.0000011920929 )
  {
    v20 = 0.0;
    v60 = 0.0;
  }
  v21 = left;
  if ( left < 0.0000011920929 )
  {
    v21 = 0.0;
    left = 0.0;
  }
  v22 = v61;
  if ( v61 < 0.0000011920929 )
  {
    v22 = 0.0;
    v61 = 0.0;
  }
  v23 = a7;
  v24 = v64;
  if ( a7 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v65 - (float)(v13 + v12)) & _xmm) > 0.0000011920929
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v64 - (float)(v15 + v14)) & _xmm) > 0.0000011920929 )
    {
      v25 = v60;
      v26 = v61;
      goto LABEL_21;
    }
    v23 = 0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(v9 - v19) - v20) - (float)((float)(v65 - v12) - v13)) & _xmm) > 0.0000011920929 )
  {
    goto LABEL_46;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v19 - v12) & _xmm) <= 0.0000011920929 )
  {
    v12 = 0.0;
    v19 = 0.0;
    LODWORD(v63) = 0;
    v58 = 0.0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v20 - v13) & _xmm) > 0.0000011920929 )
  {
LABEL_46:
    v25 = v60;
  }
  else
  {
    v13 = 0.0;
    v25 = 0.0;
    DWORD2(v63) = 0;
    v60 = 0.0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(v10 - v21) - v22) - (float)((float)(v64 - v14) - v15)) & _xmm) > 0.0000011920929 )
  {
    goto LABEL_48;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v21 - v14) & _xmm) <= 0.0000011920929 )
  {
    v14 = 0.0;
    v21 = 0.0;
    DWORD1(v63) = 0;
    left = 0.0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v22 - v15) & _xmm) > 0.0000011920929 )
  {
LABEL_48:
    v26 = v61;
  }
  else
  {
    v15 = 0.0;
    v26 = 0.0;
    HIDWORD(v63) = 0;
    v61 = 0.0;
  }
  if ( v23 || !Insets::IsEmpty((const struct Insets *)&v63) || !(IsEmpty = Insets::IsEmpty((const struct Insets *)&v58)) )
  {
LABEL_21:
    v27 = v12 > 0.0;
    LODWORD(v28) = COERCE_UNSIGNED_INT(v65 - (float)(v13 + v12)) & _xmm;
    v29 = *v18;
    LODWORD(v30) = COERCE_UNSIGNED_INT(v24 - (float)(v15 + v14)) & _xmm;
    v31 = v13 > 0.0;
    v62 = v14 > 0.0;
    v32 = v30 <= 0.0000011920929;
    v33 = v29 + v12;
    if ( v28 <= 0.0000011920929 )
    {
      v34 = v29 + v12;
    }
    else
    {
      v34 = right - v13;
    }
    v35 = v68 + v14;
    if ( v30 <= 0.0000011920929 )
    {
      v36 = v68 + v14;
    }
    else
    {
      v36 = *(float *)&v69 - v15;
    }
    if ( v27 )
    {
      v58 = v29;
      left = a5->left;
      v60 = left;
      v37 = CoordMap::AddEntry(v16, v17, (__int64)v17, (__int64)&v58, 0);
      v38 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v37, 0x15Cu, 0LL);
        return v38;
      }
      v17 = v66;
    }
    else if ( v28 <= 0.0000011920929 )
    {
      goto LABEL_30;
    }
    v39 = v19 + a5->left;
    v58 = v33;
    left = v39;
    v60 = v39;
    v40 = CoordMap::AddEntry(v16, v17, (__int64)v17, (__int64)&v58, 2u);
    v38 = v40;
    if ( v40 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v40, 0x163u, 0LL);
      return v38;
    }
    v17 = v66;
LABEL_30:
    if ( v31 || v28 > 0.0000011920929 )
    {
      v41 = a5->right - v25;
      v58 = v34;
      left = v41;
      v60 = v41;
      v42 = CoordMap::AddEntry(v16, v17, (__int64)v17, (__int64)&v58, 2u);
      v38 = v42;
      if ( v42 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v42, 0x16Au, 0LL);
        return v38;
      }
      v43 = !v31;
      v44 = v66;
      if ( !v43 )
      {
        left = a5->right;
        v60 = left;
        v58 = v70->right;
        v45 = CoordMap::AddEntry(v16, v66, (__int64)v17, (__int64)&v58, 0);
        v38 = v45;
        if ( v45 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v45, 0x16Fu, 0LL);
          return v38;
        }
      }
    }
    else
    {
      v44 = v66;
    }
    if ( v62 )
    {
      left = a5->top;
      v60 = left;
      v58 = v70->top;
      v46 = CoordMap::AddEntry(
              v16,
              (detail::liberal_expansion_policy *)((char *)v44 + 184),
              (__int64)v17,
              (__int64)&v58,
              0);
      v38 = v46;
      if ( v46 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v46, 0x174u, 0LL);
        return v38;
      }
    }
    else if ( v32 )
    {
LABEL_37:
      if ( v15 > 0.0 || !v32 )
      {
        v49 = a5->bottom - v26;
        v58 = v36;
        left = v49;
        v60 = v49;
        v50 = CoordMap::AddEntry(
                v16,
                (detail::liberal_expansion_policy *)((char *)v44 + 184),
                (__int64)v17,
                (__int64)&v58,
                2u);
        v38 = v50;
        if ( v50 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, v50, 0x182u, 0LL);
          return v38;
        }
        if ( v15 > 0.0 )
        {
          left = a5->bottom;
          v60 = left;
          v58 = v70->bottom;
          v52 = CoordMap::AddEntry(
                  v51,
                  (detail::liberal_expansion_policy *)((char *)v44 + 184),
                  (__int64)v17,
                  (__int64)&v58,
                  0);
          v38 = v52;
          if ( v52 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v53, 0LL, 0, v52, 0x187u, 0LL);
            return v38;
          }
        }
      }
      if ( v23 )
      {
        *(_QWORD *)&v63 = __PAIR64__(LODWORD(v35), LODWORD(v33));
        v54 = (__int64)(*((_QWORD *)v44 + 47) - *((_QWORD *)v44 + 46)) >> 4;
        *((_QWORD *)&v63 + 1) = __PAIR64__(LODWORD(v36), LODWORD(v34));
        v55 = v63;
        *(_OWORD *)detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,3,1,detail::liberal_expansion_policy>>::reserve_region(
                     (detail::liberal_expansion_policy *)((char *)v44 + 368),
                     v54,
                     (__int64)v17) = v55;
      }
      return 0;
    }
    v47 = v21 + a5->top;
    v58 = v35;
    left = v47;
    v60 = v47;
    v48 = CoordMap::AddEntry(
            v16,
            (detail::liberal_expansion_policy *)((char *)v44 + 184),
            (__int64)v17,
            (__int64)&v58,
            2u);
    v38 = v48;
    if ( v48 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v48, 0x17Bu, 0LL);
      return v38;
    }
    goto LABEL_37;
  }
  return 0;
}
