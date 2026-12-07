/*
 * XREFs of ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 * Callers:
 *     ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     ?PushClipShapeForCurrentNode@CDrawingContext@@QEAAJ$$QEAVCShapePtr@@@Z
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??$Is2DAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 *     ??3@YAXPEAX@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?Push@?$CWatermarkStack@M$0EA@$01$09@@QEAAJAEBM@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$07$01$07@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushClipBounds@CDrawingContext@@AEAAJPEBVCVisual@@PEBVCShape@@PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushEffectiveAlphaForNode@CDrawingContext@@AEAAJPEBVCVisual@@M_N@Z
 *     ?PushExact@CD2DClipStack@@QEAAJAEBUMilRectF@@W4D2D1_ANTIALIAS_MODE@@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?RoundWithHalvesDown@@YAXAEBUMilRectF@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetCachedTotalCpuClip@CCpuClippingData@@QEAAX$$QEAVCShapePtr@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

__int64 __fastcall CDrawingContext::PushLocalSpaceClipAndAlphaInternal(
        CDrawingContext *this,
        __int128 *a2,
        __int64 a3,
        _BYTE *a4)
{
  __int64 v4; // r12
  DWORD v5; // edi
  _BYTE *v6; // r15
  __int128 *v8; // r13
  __int64 v10; // rcx
  __int64 v11; // r11
  char v12; // al
  __int64 v13; // r9
  __int64 *v14; // r9
  const struct CShape *v15; // rdi
  const struct CShape *v16; // r12
  enum D2D1_ANTIALIAS_MODE v17; // ecx
  char v18; // r13
  struct CCpuClipAntialiasSink *v19; // rdx
  signed __int32 v20; // eax
  __int64 v21; // rcx
  DWORD v22; // ebx
  __int64 v23; // rax
  void *v24; // rbx
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  CShape *v28; // rbx
  __int64 v29; // rdx
  void (__fastcall ***v30)(_QWORD, __int128 *); // rcx
  float v31; // xmm9_4
  float v32; // xmm8_4
  float v33; // xmm7_4
  float v34; // xmm6_4
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  __m128 v38; // xmm1
  float v39; // xmm5_4
  float v40; // xmm2_4
  float v41; // xmm3_4
  float v42; // xmm4_4
  int v43; // eax
  float v44; // xmm6_4
  float v45; // xmm1_4
  float v46; // xmm0_4
  int v47; // eax
  float v48; // xmm2_4
  __int64 v50; // rcx
  signed __int32 v51; // r15d
  signed __int32 v52; // eax
  int v53; // r15d
  CVisual *v54; // rax
  char v55; // r13
  signed __int32 v56; // eax
  __int64 v57; // rcx
  signed __int32 v58; // ebx
  __int64 v59; // rax
  float v60; // xmm4_4
  float v61; // xmm5_4
  float v62; // xmm7_4
  float v63; // xmm6_4
  int v64; // eax
  __m128 v65; // xmm3
  float v66; // xmm1_4
  float v67; // xmm2_4
  float v68; // xmm0_4
  signed __int32 v69; // eax
  __int64 v70; // rcx
  bool v71; // zf
  float v72; // xmm0_4
  const struct CVisual *v73; // rax
  signed __int32 v74; // eax
  __int64 v75; // rcx
  DWORD v76; // ebx
  signed __int32 v77; // eax
  __int64 v78; // rcx
  float v79; // xmm6_4
  char v80; // r15
  __int64 v81; // rdx
  signed __int32 v82; // eax
  __int64 v83; // rcx
  __int64 *v84; // rax
  int v85; // xmm1_4
  unsigned int v86; // xmm0_4
  int v87; // xmm1_4
  int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  void (__fastcall ***v92)(_QWORD); // rcx
  __int64 v93; // rax
  __int64 v94; // rbx
  signed __int32 v95; // eax
  __int64 v96; // rcx
  signed __int32 v97; // eax
  __int64 v98; // rcx
  signed __int32 v99; // eax
  __int64 v100; // rcx
  void *v101; // rbx
  __int64 v102; // rcx
  signed __int32 v103; // eax
  __int64 v104; // rcx
  DWORD v105; // r9d
  float v106; // xmm5_4
  unsigned __int64 v107; // rax
  signed __int32 v108; // eax
  __int64 v109; // rcx
  unsigned __int64 v110; // rax
  void *v111; // rbx
  __int32 v112; // eax
  HANDLE ProcessHeap; // rax
  __int64 v114; // rax
  __int64 v115; // rcx
  __int64 v116; // rcx
  __int64 v117; // rcx
  signed __int32 v118; // eax
  __int64 v119; // rcx
  unsigned int v120; // [rsp+28h] [rbp-E0h]
  bool v121[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v122; // [rsp+50h] [rbp-B8h] BYREF
  void *v123; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v124; // [rsp+60h] [rbp-A8h]
  _BYTE *v125; // [rsp+68h] [rbp-A0h]
  __m128 v126; // [rsp+70h] [rbp-98h] BYREF
  __int128 v127; // [rsp+80h] [rbp-88h] BYREF
  __m128 v128; // [rsp+90h] [rbp-78h]
  __int64 v129[2]; // [rsp+A0h] [rbp-68h] BYREF
  int v130; // [rsp+B0h] [rbp-58h]
  int v131; // [rsp+B4h] [rbp-54h]

  v4 = 0LL;
  v125 = a4;
  v5 = 0;
  v128.m128_u64[0] = (unsigned __int64)a2;
  v6 = a4;
  v8 = a2;
  v122 = 0LL;
  if ( !*(_QWORD *)(a3 + 8) )
  {
    goto LABEL_54;
  }
  if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_ETWGUID_LAYEREVENT_BeginLayer_Start) )
  {
    if ( CShapePtr::IsAxisAlignedRectangle((CShape **)(a3 + 8)) )
    {
      *(_DWORD *)(a3 + 188) |= 1u;
    }
    if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(a3 + 116)) )
    {
      *(_DWORD *)(a3 + 188) |= 4u;
    }
  }
  v10 = *(_QWORD *)(a3 + 8);
  if ( !v10
    || !(*(unsigned __int8 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 64LL))(v10, &v123)
    || (_DWORD)v123 != 1 )
  {
    v11 = a3 + 116;
LABEL_88:
    v4 = *(_QWORD *)(a3 + 8);
    v122 = v4;
    goto LABEL_8;
  }
  v11 = a3 + 116;
  v12 = *(char *)(a3 + 180) >> 6;
  if ( !v12 )
  {
    if ( CMILMatrix::IsAffine<1>(a3 + 116, 1)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v11 + 4) - v106) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v11 + 16) - v106) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(v11 + 64) &= 0x3Fu;
      *(_BYTE *)(v11 + 64) |= 0x40u;
      goto LABEL_8;
    }
    *(_BYTE *)(v11 + 64) |= 0xC0u;
    goto LABEL_137;
  }
  if ( v12 != 1 )
  {
LABEL_137:
    if ( CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>(v11) )
    {
      goto LABEL_8;
    }
    goto LABEL_88;
  }
LABEL_8:
  if ( *(_BYTE *)(a3 + 192) && *(_BYTE *)(*((_QWORD *)this + 113) - 8LL) )
  {
    v13 = *(_QWORD *)(a3 + 24);
    if ( v13 )
    {
      v14 = *(__int64 **)(v13 + 64);
      v15 = (const struct CShape *)v14[9];
      if ( !v15 )
      {
        v15 = *(const struct CShape **)(a3 + 8);
      }
      v16 = (const struct CShape *)v14[12];
      v17 = *((_DWORD *)v14 + 28);
      v18 = *((_BYTE *)v14 + 128);
      v19 = (struct CCpuClipAntialiasSink *)v14[15];
    }
    else
    {
      v16 = 0LL;
      v15 = *(const struct CShape **)(a3 + 8);
      v14 = CVisual::FindTreeData(*(CVisual **)a3, *((const struct CVisualTree **)this + 1007))[16];
      v17 = *((_DWORD *)this + 84) != 0;
      v18 = 0;
      v19 = 0LL;
    }
    v129[1] = *(_QWORD *)a3;
    *(_QWORD *)&v127 = v19;
    LODWORD(v129[0]) = 2;
    v121[0] = 0;
    v20 = CScopedClipStack::PushCpuClipToScope(
            (CDrawingContext *)((char *)this + 896),
            v15,
            v16,
            (const struct CMILMatrix *)v14,
            v17,
            v18,
            v19,
            v121);
    v22 = v20;
    v5 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0xC56u, 0LL);
      goto LABEL_152;
    }
    v23 = *((unsigned int *)this + 93);
    v24 = 0LL;
    v5 = 0;
    v123 = 0LL;
    if ( *((_DWORD *)this + 92) != (_DWORD)v23 )
    {
      goto LABEL_16;
    }
    v107 = 2 * v23;
    if ( v107 > 0xFFFFFFFF )
    {
      v5 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x64u, 0LL);
    }
    else
    {
      if ( (unsigned int)v107 <= 0x40 )
      {
        v107 = 64LL;
      }
      v126.m128_u64[0] = v107;
      v108 = HrMalloc(0x10uLL, (unsigned int)v107, &v123);
      v5 = v108;
      if ( v108 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v109, 0LL, 0, v108, 0x6Bu, 0LL);
        v24 = v123;
      }
      else
      {
        v110 = 16LL * *((unsigned int *)this + 92);
        if ( v110 <= 0xFFFFFFFF )
        {
          v111 = v123;
          v5 = 0;
          memcpy_0(v123, *((const void **)this + 48), (unsigned int)v110);
          operator delete(*((void **)this + 48));
          v112 = v126.m128_i32[0];
          *((_QWORD *)this + 48) = v111;
          v24 = 0LL;
          *((_DWORD *)this + 93) = v112;
LABEL_16:
          *(_OWORD *)(*((_QWORD *)this + 48) + 16LL * *((unsigned int *)this + 92)) = *(_OWORD *)v129;
          v25 = *((_DWORD *)this + 98);
          v26 = (unsigned int)++*((_DWORD *)this + 92);
          if ( v25 <= (unsigned int)v26 )
          {
            v25 = *((_DWORD *)this + 92);
          }
          *((_DWORD *)this + 98) = v25;
          goto LABEL_19;
        }
        v5 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x6Du, 0LL);
        v24 = v123;
      }
    }
LABEL_19:
    if ( v24 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v24);
    }
    if ( (v5 & 0x80000000) == 0 )
    {
      if ( v121[0] )
      {
        *((_BYTE *)this + 8170) = 1;
      }
      if ( *(_QWORD *)(a3 + 24) )
      {
        if ( !v16 )
        {
          v27 = *((_QWORD *)this + 113);
          if ( v27 != *((_QWORD *)this + 112) )
          {
            if ( *(_QWORD *)(v27 - 176) )
            {
              v28 = *(CShape **)(*((_QWORD *)this + 346) - 40LL);
              if ( v28 )
              {
                if ( !(*(unsigned __int8 (__fastcall **)(CShape *, void **))(*(_QWORD *)v28 + 64LL))(v28, &v123)
                  || (_DWORD)v123 != 1 )
                {
                  v99 = CShape::CopyShape(v28, 0LL, (struct CShape **)&v126);
                  v5 = v99;
                  if ( v99 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v100, 0LL, 0, v99, 0x1133u, 0LL);
                    return v5;
                  }
                  v101 = (void *)v126.m128_u64[0];
                  v123 = 0LL;
                  LOBYTE(v124) = 0;
                  CShapePtr::Release((CShapePtr *)&v123);
                  v102 = *(_QWORD *)(a3 + 24);
                  v123 = v101;
                  LOBYTE(v124) = 1;
                  CCpuClippingData::SetCachedTotalCpuClip(v102, (__int64 *)&v123);
                  CShapePtr::Release((CShapePtr *)&v123);
                }
              }
            }
          }
        }
        if ( v18 && !(_QWORD)v127 )
        {
          v90 = *(_QWORD *)(a3 + 24);
          v91 = *(_QWORD *)(*((_QWORD *)this + 113) - 16LL);
          if ( *(_QWORD *)(v91 + 24) == *(_QWORD *)(v91 + 16) )
          {
            v114 = *(_QWORD *)(v90 + 64);
            v94 = *(_QWORD *)(v114 + 120);
            *(_QWORD *)(v114 + 120) = 0LL;
          }
          else
          {
            v92 = *(void (__fastcall ****)(_QWORD))(*(_QWORD *)(v91 + 24) - 432LL);
            v93 = *(_QWORD *)(v90 + 64);
            v94 = *(_QWORD *)(v93 + 120);
            *(_QWORD *)(v93 + 120) = v92;
            if ( v92 )
            {
              (**v92)(v92);
            }
          }
          if ( v94 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 8LL))(v94);
          }
        }
      }
      goto LABEL_32;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v5, 0xC59u, 0LL);
    CScopedClipStack::PopCpuClipFromScope((CDrawingContext *)((char *)this + 896), this, v121);
    v22 = v5;
LABEL_152:
    MilInstrumentationCheckHR_MaybeFailFast(v115, 0LL, 0, v22, 0x1125u, 0LL);
    return v5;
  }
  if ( !v4 )
  {
    v50 = *(_QWORD *)(a3 + 8);
    v51 = -2003292412;
    v127 = 0LL;
    if ( v50
      && (v52 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v50 + 48LL))(v50, &v127, a3 + 116),
          v51 = v52,
          v5 = v52,
          v52 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, v52, 0x140u, 0LL);
    }
    else
    {
      v5 = v51;
      if ( v51 >= 0 )
      {
        v53 = *((_DWORD *)this + 84);
        v54 = *(CVisual **)a3;
        v55 = 0;
        if ( *(_QWORD *)a3 )
        {
          LODWORD(v129[0]) = 1;
          v129[1] = (__int64)v54;
          v56 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, v129);
          v58 = v56;
          v5 = v56;
          if ( v56 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v57, 0LL, 0, v56, 0xBC9u, 0LL);
            goto LABEL_162;
          }
          v55 = 1;
        }
        v59 = *((_QWORD *)this + 113);
        if ( v59 == *((_QWORD *)this + 112) || !*(_QWORD *)(v59 - 184) )
        {
          v118 = CD2DClipStack::PushExact(
                   (CDrawingContext *)((char *)this + 3184),
                   (const struct MilRectF *)&v127,
                   (enum D2D1_ANTIALIAS_MODE)(v53 != 0));
          v58 = v118;
          v5 = v118;
          if ( v118 >= 0 )
          {
            goto LABEL_83;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, v118, 0xCEu, 0LL);
        }
        else
        {
          v126 = 0LL;
          if ( v53 )
          {
            RoundWithHalvesDown((float *)&v127, v126.m128_f32);
            v60 = v126.m128_f32[1];
            v61 = v126.m128_f32[0];
            v62 = v126.m128_f32[3];
            v63 = v126.m128_f32[2];
          }
          else
          {
            v61 = *(float *)&v127;
            v60 = *((float *)&v127 + 1);
            v63 = *((float *)&v127 + 2);
            v62 = *((float *)&v127 + 3);
          }
          v64 = *((_DWORD *)this + 796);
          v126 = 0LL;
          if ( v64 )
          {
            v65 = *(__m128 *)(*((_QWORD *)this + 400) + 16LL * (unsigned int)(v64 - 1));
            v126 = v65;
          }
          else
          {
            v65.m128_i32[0] = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
            v126 = (__m128)TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
          }
          if ( v61 > v65.m128_f32[0] )
          {
            v126.m128_f32[0] = v61;
            v65.m128_f32[0] = v61;
          }
          v66 = v126.m128_f32[1];
          if ( v60 > v126.m128_f32[1] )
          {
            v126.m128_f32[1] = v60;
            v66 = v60;
          }
          v67 = v126.m128_f32[2];
          if ( v126.m128_f32[2] > v63 )
          {
            v126.m128_f32[2] = v63;
            v67 = v63;
          }
          v68 = v126.m128_f32[3];
          if ( v126.m128_f32[3] > v62 )
          {
            v126.m128_f32[3] = v62;
            v68 = v62;
          }
          if ( v67 <= v65.m128_f32[0] || v68 <= v66 )
          {
            v126 = 0uLL;
          }
          v69 = CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,8,2,8>::Push(
                  (unsigned int *)this + 796,
                  &v126);
          v5 = v69;
          if ( v69 >= 0 )
          {
            v58 = v69;
LABEL_83:
            ++*(_QWORD *)(*((_QWORD *)this + 113) - 184LL);
            *((_BYTE *)this + 8169) = 1;
LABEL_84:
            v5 = v58;
            if ( v58 >= 0 )
            {
              v6 = v125;
LABEL_32:
              v8 = (__int128 *)v128.m128_u64[0];
              v4 = v122;
              goto LABEL_33;
            }
LABEL_162:
            MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, v58, 0x114Du, 0LL);
            return v5;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, v69, 0x31u, 0LL);
          v58 = v5;
          MilInstrumentationCheckHR_MaybeFailFast(v116, 0LL, 0, v5, 0xD2u, 0LL);
        }
        MilInstrumentationCheckHR_MaybeFailFast(v117, 0LL, 0, v58, 0xBCEu, 0LL);
        v58 = v5;
        if ( v55 )
        {
          CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((int *)this + 92, 0LL);
          goto LABEL_162;
        }
        goto LABEL_84;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, v51, 0x1148u, 0LL);
    return v5;
  }
  v103 = CDrawingContext::PushClipBounds(
           this,
           *(const struct CVisual **)a3,
           *(const struct CShape **)(a3 + 8),
           (const struct CMILMatrix *)v11,
           (enum D2D1_ANTIALIAS_MODE)(*((_DWORD *)this + 84) != 0));
  v5 = v103;
  if ( v103 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v104, 0LL, 0, v103, 0x115Bu, 0LL);
    return v5;
  }
LABEL_33:
  v29 = *((_QWORD *)this + 4);
  v126 = 0LL;
  v30 = (void (__fastcall ***)(_QWORD, __int128 *))(v29 + 8 + *(int *)(*(_QWORD *)(v29 + 8) + 16LL));
  (**v30)(v30, &v127);
  v31 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3);
  v32 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2);
  v33 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1);
  v34 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
  v128.m128_u64[0] = 0LL;
  v35 = *((_QWORD *)this + 113);
  v128.m128_f32[2] = (float)(int)v127;
  v128.m128_f32[3] = (float)SDWORD1(v127);
  v36 = v35 - *((_QWORD *)this + 112);
  if ( v36 && *(_QWORD *)(v35 - 184) )
  {
    v37 = *((_DWORD *)this + 796);
    if ( !v37 )
    {
      v40 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
      v41 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1);
      v42 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2);
      v39 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3);
      goto LABEL_38;
    }
    v38 = *(__m128 *)(*((_QWORD *)this + 400) + 16LL * (unsigned int)(v37 - 1));
    LODWORD(v39) = _mm_shuffle_ps(v38, v38, 255).m128_u32[0];
    v126 = v38;
  }
  else
  {
    v126 = v128;
    v39 = v128.m128_f32[3];
    if ( !v36 )
    {
      v42 = v126.m128_f32[2];
      v41 = v126.m128_f32[1];
      v40 = v126.m128_f32[0];
      goto LABEL_51;
    }
  }
  v40 = v126.m128_f32[0];
  v41 = v126.m128_f32[1];
  v42 = v126.m128_f32[2];
LABEL_38:
  if ( *(_QWORD *)(v35 - 168) )
  {
    v43 = *((_DWORD *)this + 804);
    v126 = 0LL;
    if ( v43 )
    {
      v126 = *(__m128 *)(*((_QWORD *)this + 404) + 16LL * (unsigned int)(v43 - 1));
      v34 = v126.m128_f32[0];
      v33 = v126.m128_f32[1];
      v32 = v126.m128_f32[2];
      LODWORD(v31) = _mm_shuffle_ps(v126, v126, 255).m128_u32[0];
    }
    if ( v34 > v40 )
    {
      v40 = v34;
    }
    v44 = v41;
    if ( v33 > v41 )
    {
      v41 = v33;
      v44 = v33;
    }
    v45 = v42;
    if ( v42 > v32 )
    {
      v42 = v32;
      v45 = v32;
    }
    v46 = v39;
    if ( v39 > v31 )
    {
      v39 = v31;
      v46 = v31;
    }
    if ( v45 <= v40 || v46 <= v44 )
    {
      goto LABEL_112;
    }
  }
LABEL_51:
  if ( v42 <= v40 || v39 <= v41 )
  {
LABEL_112:
    *v6 = 1;
    return v5;
  }
  if ( v4 )
  {
    goto LABEL_89;
  }
LABEL_54:
  v47 = *(_DWORD *)(a3 + 36);
  if ( v47 == 2 )
  {
LABEL_89:
    v71 = *(_DWORD *)(a3 + 36) == 1;
    v72 = *(float *)(a3 + 44);
    v73 = *(const struct CVisual **)a3;
    v122 = 0LL;
    if ( !v71 )
    {
      *(float *)&v123 = v72;
      LODWORD(v129[0]) = 8;
      v129[1] = (__int64)v73;
      v74 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)this + 92, v129);
      v76 = v74;
      v5 = v74;
      if ( v74 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v75, 0LL, 0, v74, 0x11D1u, 0LL);
      }
      else
      {
        v77 = CWatermarkStack<float,64,2,10>::Push((unsigned int *)this + 812, &v123);
        v76 = v77;
        if ( v77 >= 0 )
        {
          v79 = *(float *)(a3 + 32);
          goto LABEL_93;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v78, 0LL, 0, v77, 0x11D5u, 0LL);
        CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((int *)this + 92, 0LL);
        v5 = v76;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v119, 0LL, 0, v76, 0x1181u, 0LL);
      goto LABEL_102;
    }
    v88 = CDrawingContext::PushEffectiveAlphaForNode(this, v73, v72 * *(float *)(a3 + 32), 1);
    v5 = v88;
    if ( v88 < 0 )
    {
      v120 = 4473;
      goto LABEL_171;
    }
    v79 = *(float *)&FLOAT_1_0;
LABEL_93:
    if ( !v4 )
    {
      goto LABEL_122;
    }
    if ( v122 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v122 + 16LL))(v122);
    }
    v122 = 0LL;
    if ( CMILMatrix::Is2DAffine<1>(a3 + 116, 1) )
    {
      v80 = 0;
      v81 = 0LL;
    }
    else
    {
      v80 = 1;
      v81 = a3 + 116;
    }
    v82 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, v81, &v122);
    v5 = v82;
    if ( v82 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v83, 0LL, 0, v82, 0x981u, 0LL);
      if ( v5 == -2003238895 )
      {
        v5 = 0;
        *v125 = 1;
        goto LABEL_102;
      }
      v105 = v5;
      v120 = 4502;
      goto LABEL_127;
    }
    if ( v80 )
    {
LABEL_122:
      v84 = 0LL;
    }
    else
    {
      v84 = v129;
      v85 = *(_DWORD *)(a3 + 120);
      LODWORD(v129[0]) = *(_DWORD *)(a3 + 116);
      v86 = *(_DWORD *)(a3 + 132);
      HIDWORD(v129[0]) = v85;
      v129[1] = __PAIR64__(*(_DWORD *)(a3 + 136), v86);
      v87 = *(_DWORD *)(a3 + 168);
      v130 = *(_DWORD *)(a3 + 164);
      v131 = v87;
    }
    v88 = CDrawingContext::PushD2DLayer(
            this,
            *(const struct CVisual **)a3,
            v8,
            v122,
            (__int64)v84,
            v79,
            *(_BYTE *)(a3 + 192),
            *(_DWORD *)(a3 + 188));
    v5 = v88;
    if ( v88 >= 0 )
    {
LABEL_102:
      Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v122);
      return v5;
    }
    v120 = 4517;
LABEL_171:
    v105 = v88;
LABEL_127:
    MilInstrumentationCheckHR_MaybeFailFast(v89, 0LL, 0, v105, v120, 0LL);
    goto LABEL_102;
  }
  v48 = *(float *)(a3 + 44);
  if ( v47 == 1 )
  {
    v95 = CDrawingContext::PushEffectiveAlphaForNode(this, *(const struct CVisual **)a3, v48 * *(float *)(a3 + 32), 1);
    v5 = v95;
    if ( v95 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v96, 0LL, 0, v95, 0x11B5u, 0LL);
    }
  }
  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v48 - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v97 = CDrawingContext::PushEffectiveAlphaForNode(this, *(const struct CVisual **)a3, v48, 1);
    v5 = v97;
    if ( v97 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v98, 0LL, 0, v97, 0x11BDu, 0LL);
    }
  }
  return v5;
}
