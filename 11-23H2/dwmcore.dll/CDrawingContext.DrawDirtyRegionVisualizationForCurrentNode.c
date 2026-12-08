/*
 * XREFs of ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$?0$0?0V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@$0A@@?$span@UMilRectF@@$0?0@gsl@@QEAA@AEAV?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@Z
 *     ??$?0E$0?0$0?0$0A@@?$span@$$CBE$0?0@gsl@@QEAA@AEBV?$span@E$0?0@1@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?_Tidy@?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@AEAAXXZ
 *     ?AppendDirtyRegionVisualizationRects@CVisual@@AEAAJPEAV?$DynArray@UMilRectF@@$0A@@@@Z
 *     ?CalcClippedNodeWorldSpaceBounds@CDrawingContext@@AEBAXPEBVCVisual@@PEAV?$CRectF@UDeviceHPC@CoordinateSpace@@@@@Z
 *     ?CurrentRedrawRegionColor@CComposition@@QEAA?AU_D3DCOLORVALUE@@XZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetDirtyRegionVisualizationData@CVisual@@QEBAPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@XZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_front@?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ceilf_0
 *     floorf_0
 */

__int64 __fastcall CDrawingContext::DrawDirtyRegionVisualizationForCurrentNode(CDrawingContext *this)
{
  unsigned __int32 v2; // ebx
  CComposition *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v11; // r8
  float v12; // xmm1_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rbx
  gsl::details *v20; // rcx
  signed __int32 v21; // eax
  __int64 v22; // rcx
  _QWORD *i; // rsi
  _QWORD *DirtyRegionVisualizationData; // rdi
  unsigned int v25; // esi
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 *v28; // rax
  signed __int32 v29; // eax
  __int64 v30; // rcx
  _QWORD v32[3]; // [rsp+30h] [rbp-D8h] BYREF
  int v33; // [rsp+48h] [rbp-C0h]
  int v34; // [rsp+4Ch] [rbp-BCh]
  unsigned int v35; // [rsp+50h] [rbp-B8h]
  struct _D3DCOLORVALUE v36; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v37; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v38[4]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v39[4]; // [rsp+98h] [rbp-70h] BYREF
  int v40; // [rsp+D8h] [rbp-30h]
  __int128 X; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v42; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1007) + 184LL))(*((_QWORD *)this + 1007)) )
  {
    CComposition::CurrentRedrawRegionColor(v3, &v36);
    v33 = 0;
    v4 = *((_QWORD *)this + 3);
    v34 = 0;
    v35 = 0;
    v42 = 0LL;
    X = 0LL;
    *(_OWORD *)&v32[1] = 0LL;
    v5 = (*(__int64 (__fastcall **)(char *))(v4 + 32))((char *)this + 24);
    CDrawingContext::CalcClippedNodeWorldSpaceBounds((__int64)this, v5, &v42);
    v6 = *((_OWORD *)this + 6);
    v7 = *((_OWORD *)this + 7);
    v40 = *((_DWORD *)this + 40);
    v39[0] = v6;
    v8 = *((_OWORD *)this + 8);
    v39[1] = v7;
    v9 = *((_OWORD *)this + 9);
    v39[2] = v8;
    v39[3] = v9;
    CMILMatrix::Invert((CMILMatrix *)v39, v10, v11);
    CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v39, (struct MilRectF *)&v42, (float *)&X);
    v12 = *(float *)&X;
    if ( COERCE_FLOAT(X & _xmm) < 8388608.0 )
    {
      v12 = (float)(int)floorf_0(*(float *)&X);
    }
    *(float *)&X = v12;
    v13 = *((float *)&X + 1);
    if ( COERCE_FLOAT(DWORD1(X) & _xmm) < 8388608.0 )
    {
      v13 = (float)(int)floorf_0(*((float *)&X + 1));
    }
    v14 = *((float *)&X + 2);
    *((float *)&X + 1) = v13;
    if ( COERCE_FLOAT(DWORD2(X) & _xmm) < 8388608.0 )
    {
      v14 = (float)(int)ceilf_0(*((float *)&X + 2));
    }
    v15 = *((float *)&X + 3);
    *((float *)&X + 2) = v14;
    if ( COERCE_FLOAT(HIDWORD(X) & _xmm) < 8388608.0 )
    {
      v15 = (float)(int)ceilf_0(*((float *)&X + 3));
    }
    *((float *)&X + 3) = v15;
    v16 = CDrawingContext::PushTransformInternal(this, 0LL, (CDrawingContext *)((char *)this + 96), 0, 0);
    v2 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x191Fu, 0LL);
      DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v32[1]);
    }
    else
    {
      LOBYTE(v18) = (*(_BYTE *)(v5 + 101) & 4) != 0;
      (*(void (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD *))(**((_QWORD **)this + 1007) + 224LL))(
        *((_QWORD *)this + 1007),
        &X,
        v18,
        &v32[1]);
      if ( (*(_BYTE *)(v5 + 101) & 4) != 0 )
      {
        if ( (**(_DWORD **)(v5 + 232) & 0x80000) != 0 )
        {
          for ( i = (_QWORD *)CVisual::GetDirtyRegionVisualizationData(v5);
                i[4] && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(i[1] + 8 * (i[3] & (i[2] - 1LL))) + 32LL) + 580LL) & 1) == 0;
                std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<MilRectF>>>::pop_front(i) )
          {
            ;
          }
        }
        if ( v35 )
        {
          CVisual::AppendDirtyRegionVisualizationRects(v5, (__int64)&v32[1]);
        }
        if ( (**(_DWORD **)(v5 + 232) & 0x80000) != 0 )
        {
          DirtyRegionVisualizationData = (_QWORD *)CVisual::GetDirtyRegionVisualizationData(v5);
          if ( DirtyRegionVisualizationData[4] )
          {
            v25 = 0;
            v26 = 0LL;
            while ( 1 )
            {
              v27 = *(_QWORD *)(DirtyRegionVisualizationData[1]
                              + 8 * ((DirtyRegionVisualizationData[2] - 1LL) & (DirtyRegionVisualizationData[3] + v26)));
              v37 = (__m128)_mm_loadu_si128((const __m128i *)(*(_QWORD *)(v27 + 24) + 88LL));
              if ( _mm_shuffle_ps(v37, v37, 255).m128_f32[0] > 0.0 )
              {
                std::vector<MilRectF>::vector<MilRectF>(v38, v27);
                v28 = (__int64 *)gsl::span<MilRectF,-1>::span<MilRectF,-1>((gsl::details *)&v42, v38);
                gsl::span<unsigned char const,-1>::span<unsigned char const,-1>(&v36, v28);
                v29 = CDrawingContext::FillRectanglesWithSolidColor(this, &v36, (__int64)&v37);
                v2 = v29;
                if ( v29 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x1953u, 0LL);
                  std::vector<MilRectF>::_Tidy((__int64)v38);
                  break;
                }
                std::vector<MilRectF>::_Tidy((__int64)v38);
              }
              v26 = ++v25;
              if ( (unsigned __int64)v25 >= DirtyRegionVisualizationData[4] )
              {
                *((_BYTE *)g_pComposition + 1277) = 1;
                break;
              }
            }
          }
        }
      }
      else
      {
        v19 = v32[1];
        gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v42, v35);
        *((_QWORD *)&v42 + 1) = v19;
        if ( (_QWORD)v42 == -1LL || !v19 && (_QWORD)v42 )
        {
          gsl::details::terminate(v20);
          __debugbreak();
        }
        gsl::span<unsigned char const,-1>::span<unsigned char const,-1>(&v37, (__int64 *)&v42);
        v21 = CDrawingContext::FillRectanglesWithSolidColor(this, &v37, (__int64)&v36);
        v2 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0x192Au, 0LL);
        }
      }
      DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v32[1]);
      CDrawingContext::PopTransformInternal(this, 0);
    }
  }
  return v2;
}
