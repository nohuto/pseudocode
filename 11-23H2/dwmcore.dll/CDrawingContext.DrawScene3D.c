/*
 * XREFs of ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?Draw@CSceneWorld@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@PEAUISpectreLightNode@@V?$allocator@PEAUISpectreLightNode@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ?Create@CSpectreCallbackRenderer@@SAJPEAUISpectreWorld@@AEBUD2D_MATRIX_4X4_F@@AEBUD2D_VECTOR_3F@@MMV?$span@PEAVCCompositionLight@@$0?0@gsl@@PEAPEAV1@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1_NHM@Z
 *     ?DrawCustomCallbackRendererInternal@CD2DContext@@AEAAJPEAUID2D1PrivateCompositorRenderer@@@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetD2D1Matrix4x4@CMILMatrix@@QEBA?AUD2D_MATRIX_4X4_F@@XZ
 *     ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetSpectreRenderer@CSceneResourceManager@@QEBAPEAUISpectreRenderer@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?terminate@details@gsl@@YAXXZ
 *     ?Transform3DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_3F@@AEBU2@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     ?UpdateSceneLightInfo@CCompositionLight@@QEAAJPEBVCDrawingContext@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_2c23dc335d575e6068a59f43383614b1_::operator()
 *     memset_0
 *     sqrtf_0
 */

__int64 __fastcall CDrawingContext::DrawScene3D(
        CDrawingContext *this,
        struct ISpectreWorld *a2,
        struct CCompositionEnvironmentLight *a3,
        const struct CMILMatrix *a4)
{
  unsigned __int32 v8; // esi
  __int64 v9; // rax
  const struct CMILMatrix *TopByReference; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _QWORD *v15; // rax
  unsigned int v16; // ebx
  struct ISpectreRenderer *SpectreRenderer; // r14
  signed __int32 v18; // eax
  __int64 v19; // rcx
  float v20; // xmm7_4
  struct D2D_VECTOR_3F *v21; // rax
  float v22; // xmm0_4
  __int64 v23; // rax
  signed __int32 v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  float v27; // xmm7_4
  char v28; // r14
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rbx
  gsl::details *v32; // rcx
  struct D2D_MATRIX_4X4_F *D2D1Matrix4x4; // rax
  __int64 v34; // r8
  signed __int32 v35; // eax
  __int64 v36; // rcx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdi
  struct CD3DDevice *v40; // rbx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  volatile signed __int32 *v43; // rcx
  CDeviceManager *v44; // rcx
  signed __int32 ExistingDevice; // eax
  __int64 v46; // rcx
  float v47; // xmm7_4
  __m128 v48; // xmm2
  float v49; // xmm8_4
  struct CD3DDevice *v50; // rdi
  int v51; // eax
  __m128 v52; // xmm1
  __m128 v53; // xmm0
  signed __int32 v54; // eax
  __int64 v55; // rcx
  CDrawingContext *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rsi
  char *v59; // rcx
  signed __int32 v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // r14
  __int64 v65; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v66; // r8
  char v67; // r12
  char *v68; // r14
  _BYTE *v69; // rdx
  unsigned __int64 v70; // rcx
  size_t v71; // rsi
  unsigned __int64 v72; // r12
  __int64 v73; // r14
  void (__fastcall *v74)(__int64, __int64); // rsi
  __int64 v75; // rax
  void (__fastcall *v76)(__int64, __int64); // rsi
  __int64 v77; // rax
  __int64 v78; // rax
  struct D2D_MATRIX_4X4_F *v79; // rax
  __int64 v80; // r9
  __int64 (__fastcall *v81)(__int64, struct ISpectreWorld *, struct D2D_MATRIX_4X4_F *, __int64, int); // r11
  signed __int32 v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  signed __int32 v86; // eax
  __int64 v87; // rcx
  __int64 v88; // rdx
  signed __int32 v89; // eax
  __int64 v90; // rcx
  CD3DDevice *v91; // rcx
  int v93; // [rsp+28h] [rbp-E0h]
  CDrawingContext *v94; // [rsp+48h] [rbp-C0h] BYREF
  struct CD3DDevice *v95; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v96; // [rsp+58h] [rbp-B0h]
  struct D2D_VECTOR_3F v97; // [rsp+60h] [rbp-A8h] BYREF
  struct _LUID v98; // [rsp+70h] [rbp-98h] BYREF
  struct D2D_MATRIX_4X4_F v99; // [rsp+78h] [rbp-90h] BYREF
  int v100; // [rsp+B8h] [rbp-50h]
  _QWORD v101[2]; // [rsp+C8h] [rbp-40h] BYREF
  char v102; // [rsp+D8h] [rbp-30h]
  void *v103[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v104; // [rsp+F0h] [rbp-18h]
  __int128 v105; // [rsp+F8h] [rbp-10h] BYREF
  float v106; // [rsp+108h] [rbp+0h] BYREF
  float v107; // [rsp+10Ch] [rbp+4h]
  float v108; // [rsp+110h] [rbp+8h]
  struct D2D_VECTOR_3F v109; // [rsp+118h] [rbp+10h] BYREF
  float v110; // [rsp+124h] [rbp+1Ch]
  __int128 v111; // [rsp+128h] [rbp+20h] BYREF
  float v112; // [rsp+138h] [rbp+30h] BYREF
  float v113; // [rsp+13Ch] [rbp+34h]
  float v114; // [rsp+140h] [rbp+38h]
  float v115; // [rsp+148h] [rbp+40h] BYREF
  float v116; // [rsp+14Ch] [rbp+44h]
  float v117; // [rsp+150h] [rbp+48h]
  _QWORD v118[2]; // [rsp+158h] [rbp+50h] BYREF
  int v119; // [rsp+168h] [rbp+60h]
  int v120; // [rsp+16Ch] [rbp+64h]
  unsigned int v121; // [rsp+170h] [rbp+68h]
  _QWORD v122[3]; // [rsp+178h] [rbp+70h] BYREF
  float v123[6]; // [rsp+190h] [rbp+88h] BYREF
  struct D2D_MATRIX_4X4_F v124; // [rsp+1A8h] [rbp+A0h] BYREF
  int v125; // [rsp+1E8h] [rbp+E0h]

  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
  if ( *(_QWORD *)(v9 + 712) > *(_QWORD *)(*(_QWORD *)(v9 + 16) + 296LL) )
  {
    dword_1803E59F4 |= 4u;
    *(_BYTE *)(**((_QWORD **)g_pComposition + 61) + 173LL) = 1;
    TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
    v11 = *(_OWORD *)a4;
    v12 = *((_OWORD *)a4 + 1);
    v100 = *((_DWORD *)a4 + 16);
    *(_OWORD *)&v99._11 = v11;
    v13 = *((_OWORD *)a4 + 2);
    *(_OWORD *)&v99.m[1][0] = v12;
    v14 = *((_OWORD *)a4 + 3);
    *(_OWORD *)&v99.m[2][0] = v13;
    *(_OWORD *)&v99.m[3][0] = v14;
    CMILMatrix::Multiply((CMILMatrix *)&v99, TopByReference);
    v122[0] = a3;
    v118[1] = v122;
    v15 = v122;
    v118[0] = v122;
    v119 = 3;
    v121 = 1;
    v120 = 3;
    v16 = 0;
    while ( 1 )
    {
      CCompositionLight::UpdateSceneLightInfo((CCompositionLight *)v15[v16++], this);
      if ( v16 >= v121 )
      {
        break;
      }
      v15 = (_QWORD *)v118[0];
    }
    SpectreRenderer = CSceneResourceManager::GetSpectreRenderer(*((CSceneResourceManager **)g_pComposition + 36));
    if ( !SpectreRenderer )
    {
      goto LABEL_85;
    }
    (*(void (__fastcall **)(struct ISpectreWorld *, float *, float *))(*(_QWORD *)a2 + 48LL))(a2, &v115, &v112);
    v104 = 0LL;
    v123[0] = v115;
    v123[4] = v117;
    v123[1] = v116;
    v123[3] = v113;
    v123[2] = v112;
    *(_OWORD *)v103 = 0LL;
    v123[5] = v114;
    CMILMatrix::Transform3DBoundsHelper<1>((CMILMatrix *)&v99, v123, (float *)v103);
    v18 = CDrawingContext::PushGpuClipRectInternal((__int64)this, 0LL, (__int64)v103, D2D1_ANTIALIAS_MODE_ALIASED, 0);
    v8 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x42Du, 0LL);
      goto LABEL_85;
    }
    if ( COERCE_FLOAT(LODWORD(v99._44) & _xmm) < 0.000081380211
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(v99._44 - 1.0) & _xmm) < 0.000081380211 )
    {
      v20 = *(float *)&FLOAT_1_0;
    }
    else
    {
      v20 = 1.0 / v99._44;
    }
    v107 = v99._42 * v20;
    v106 = v99._41 * v20;
    v97.x = fmaxf(COERCE_FLOAT(LODWORD(v112) & _xmm), COERCE_FLOAT(LODWORD(v115) & _xmm));
    v97.y = fmaxf(COERCE_FLOAT(LODWORD(v113) & _xmm), COERCE_FLOAT(LODWORD(v116) & _xmm));
    v97.z = fmaxf(COERCE_FLOAT(LODWORD(v114) & _xmm), COERCE_FLOAT(LODWORD(v117) & _xmm));
    v21 = CMILMatrix::Transform3DVector((CMILMatrix *)&v99, &v109, &v97);
    v22 = sqrtf_0(
            (float)((float)((float)(v20 * v21->y) * (float)(v20 * v21->y))
                  + (float)((float)(v20 * v21->x) * (float)(v20 * v21->x)))
          + (float)((float)(v20 * v21->z) * (float)(v20 * v21->z)));
    v23 = *(_QWORD *)SpectreRenderer;
    v108 = (float)((float)(v22 + 1.0) + (float)(v22 + 1.0)) + (float)(v99._43 * v20);
    (*(void (__fastcall **)(struct ISpectreRenderer *, struct _LUID *))(v23 + 24))(SpectreRenderer, &v98);
    if ( CCommonRegistryData::Scene::EnableDrawToBackbuffer
      && v98.LowPart == *((_DWORD *)this + 14)
      && v98.HighPart == *((_DWORD *)this + 15)
      && !*((_DWORD *)this + 85) )
    {
      v94 = 0LL;
      v24 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(
              (__int64 *)&v94,
              (__int64)this,
              (struct MilRectF *)v123,
              (const struct CMILMatrix *)&v99);
      v8 = v24;
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0x45Bu, 0LL);
      }
      else
      {
        v26 = *((_DWORD *)this + 812);
        if ( v26 )
        {
          v27 = *(float *)(*((_QWORD *)this + 408) + 4LL * (unsigned int)(v26 - 1));
        }
        else
        {
          v27 = *(float *)&FLOAT_1_0;
        }
        v28 = 0;
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v27 - 1.0) & _xmm) < 0.0000011920929 )
        {
LABEL_22:
          v31 = v118[0];
          v95 = 0LL;
          gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v105, v121);
          if ( (_QWORD)v105 == -1LL || !v31 && (_QWORD)v105 )
          {
            gsl::details::terminate(v32);
            __debugbreak();
          }
          D2D1Matrix4x4 = CMILMatrix::GetD2D1Matrix4x4(&v99, &v124);
          *(_QWORD *)&v105 = v34;
          *((_QWORD *)&v105 + 1) = v31;
          v35 = CSpectreCallbackRenderer::Create(
                  a2,
                  D2D1Matrix4x4,
                  (__int64)&v106,
                  0.1,
                  COERCE_INT((float)(v22 + 1.0) * 4.0),
                  &v105,
                  (__int64 *)&v95);
          v8 = v35;
          if ( v35 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0x47Eu, 0LL);
          }
          else
          {
            v37 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 2) + 112LL))((char *)this + 16);
            v8 = v37;
            if ( v37 >= 0 )
            {
              v39 = *((_QWORD *)this + 5);
              CD2DContext::FlushDrawList((CD2DContext *)(v39 + 16));
              v40 = v95;
              v41 = CD2DContext::DrawCustomCallbackRendererInternal((CD2DContext *)(v39 + 16), v95);
              v8 = v41;
              if ( v41 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0x481u, 0LL);
              }
              if ( !v40 )
              {
                goto LABEL_32;
              }
              v43 = (volatile signed __int32 *)((char *)v40 + 8);
              goto LABEL_31;
            }
            MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, v37, 0x480u, 0LL);
          }
          if ( !v95 )
          {
LABEL_32:
            if ( v28 )
            {
              CDrawingContext::PopLayer(this);
            }
            goto LABEL_34;
          }
          v43 = (volatile signed __int32 *)((char *)v95 + 8);
LABEL_31:
          CMILRefCountBaseT<IMILRefCount>::InternalRelease(v43);
          goto LABEL_32;
        }
        v105 = 0LL;
        CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)&v105);
        v29 = CDrawingContext::PushD2DLayer(this, 0LL, &v105, 0LL, 0LL, v27, 0, 0);
        v8 = v29;
        if ( v29 >= 0 )
        {
          v28 = 1;
          goto LABEL_22;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x473u, 0LL);
      }
LABEL_34:
      CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope(&v94);
LABEL_75:
      CDrawingContext::PopGpuClipRectInternal(this, 0);
LABEL_85:
      DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v118);
      return v8;
    }
    v111 = 0LL;
    CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)&v111);
    v95 = 0LL;
    ExistingDevice = CDeviceManager::GetExistingDevice(v44, v98, &v95);
    v8 = ExistingDevice;
    if ( ExistingDevice < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v46, 0LL, 0, ExistingDevice, 0x48Bu, 0LL);
      v91 = v95;
      if ( !v95 )
      {
        goto LABEL_75;
      }
      goto LABEL_74;
    }
    v47 = *((float *)&v111 + 2) - *(float *)&v111;
    v48 = 0LL;
    v49 = *((float *)&v111 + 3) - *((float *)&v111 + 1);
    *(_QWORD *)&v105 = 0LL;
    LODWORD(v104) = 0;
    *(_QWORD *)&v109.y = 1LL;
    v50 = v95;
    *((float *)&v105 + 2) = *((float *)&v111 + 2) - *(float *)&v111;
    *((float *)&v105 + 3) = *((float *)&v111 + 3) - *((float *)&v111 + 1);
    v51 = (int)(float)((float)(*((float *)&v111 + 2) - *(float *)&v111) - 0.0);
    LODWORD(v109.x) = 87;
    BYTE4(v104) = 0;
    v52.m128_f32[0] = (float)(*((float *)&v111 + 2) - *(float *)&v111) - 0.0;
    v53 = 0LL;
    v53.m128_f32[0] = (float)v51;
    LODWORD(v94) = _mm_cmplt_ss(v53, v52).m128_u32[0];
    v53.m128_f32[0] = (float)(*((float *)&v111 + 3) - *((float *)&v111 + 1)) - 0.0;
    LODWORD(v97.x) = v51 - (_DWORD)v94;
    v48.m128_f32[0] = (float)(int)v53.m128_f32[0];
    LODWORD(v94) = _mm_cmplt_ss(v48, v53).m128_u32[0];
    LODWORD(v97.y) = (int)v53.m128_f32[0] - (_DWORD)v94;
    v103[0] = *((void **)v95 + 112);
    v103[1] = (void *)DisplayId::None;
    v94 = 0LL;
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v94);
    LODWORD(v96) = 12;
    v95 = (struct CD3DDevice *)"DWM DwmScene";
    v54 = CD3DDevice::CreateRenderTargetBitmap(
            (__int64)v50,
            (const struct CResourceTag *)&v95,
            (struct D2D_SIZE_U *)&v97,
            (const struct PixelFormatInfo *)&v109,
            (struct RenderTargetInfo *)v103,
            3,
            &v94);
    v8 = v54;
    if ( v54 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v55, 0LL, 0, v54, 0x4A7u, 0LL);
      goto LABEL_73;
    }
    v56 = v94;
    v95 = 0LL;
    v57 = (*(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)v94 + 64LL))(v94);
    v58 = v57 + *(int *)(*(_QWORD *)(v57 + 8) + 4LL);
    if ( v95 )
    {
      v59 = (char *)v95 + *(int *)(*((_QWORD *)v95 + 1) + 4LL) + 8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v59 + 16LL))(v59);
    }
    v60 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct CD3DDevice **))(v58 + 8))(
            v58 + 8,
            &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f,
            &v95);
    v8 = v60;
    if ( v60 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v61, 0LL, 0, v60, 0x4ACu, 0LL);
LABEL_79:
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v95);
LABEL_73:
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v94);
      v91 = v50;
LABEL_74:
      CD3DDevice::Release(v91);
      goto LABEL_75;
    }
    CMILMatrix::Translate((CMILMatrix *)&v99, COERCE_FLOAT(v111 ^ _xmm), COERCE_FLOAT(DWORD1(v111) ^ _xmm));
    v62 = *(_QWORD *)SpectreRenderer;
    v106 = v106 - *(float *)&v111;
    v107 = v107 - *((float *)&v111 + 1);
    v63 = (*(__int64 (__fastcall **)(struct ISpectreRenderer *))(v62 + 40))(SpectreRenderer);
    v104 = 0LL;
    *(_OWORD *)v103 = 0LL;
    v64 = v63;
    *(_QWORD *)&v97.x = v63;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 8LL))(v63);
    v101[1] = v103;
    v67 = 1;
    v101[0] = v64;
    v102 = 1;
    if ( !v121 || (v124 = v99, v125 = v100, !CMILMatrix::Invert((CMILMatrix *)&v124, v65, v66)) )
    {
LABEL_61:
      (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v64 + 16LL))(v64, &v106);
      v76 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v64 + 24LL);
      v77 = (**(__int64 (__fastcall ***)(struct CD3DDevice *))v95)(v95);
      v76(v64, v77);
      v109.x = 0.0;
      v109.y = 0.0;
      v78 = *(_QWORD *)v64;
      v109.z = v47;
      v110 = v49;
      (*(void (__fastcall **)(__int64, struct D2D_VECTOR_3F *))(v78 + 32))(v64, &v109);
      v79 = CMILMatrix::GetD2D1Matrix4x4(&v99, &v124);
      LOBYTE(v93) = v67;
      LOBYTE(v80) = 1;
      v82 = v81(v64, a2, v79, v80, v93);
      v8 = v82;
      if ( v82 >= 0 )
      {
        lambda_2c23dc335d575e6068a59f43383614b1_::operator()(v101);
        if ( v103[0] )
        {
          std::_Deallocate<16,0>(v103[0], (v104 - (unsigned __int64)v103[0]) & 0xFFFFFFFFFFFFFFF8uLL);
          v104 = 0LL;
          *(_OWORD *)v103 = 0LL;
        }
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v95);
        if ( g_LockAndReadSceneOffscreenTexture )
        {
          v84 = (*(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)v56 + 64LL))(v56);
          v85 = *(int *)(*(_QWORD *)(v84 + 8) + 16LL) + v84 + 8;
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v85 + 24LL))(
            v85,
            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
        }
        v86 = CDrawingContext::PushTransformInternal(this, 0LL, (const struct CMILMatrix *)&CMILMatrix::Identity, 0, 1);
        v8 = v86;
        if ( v86 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v87, 0LL, 0, v86, 0x4ECu, 0LL);
        }
        else
        {
          if ( v56 )
          {
            v88 = (__int64)v56 + *(int *)(*((_QWORD *)v56 + 1) + 16LL) + 8;
          }
          else
          {
            v88 = 0LL;
          }
          v89 = CDrawingContext::DrawBitmapRealization(
                  (__int64)this,
                  v88,
                  (float *)&v105,
                  (float *)&v111,
                  0,
                  0,
                  (int)FLOAT_1_0);
          v8 = v89;
          if ( v89 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v90, 0LL, 0, v89, 0x4F5u, 0LL);
          }
          CDrawingContext::PopTransformInternal(this, 1);
        }
        goto LABEL_73;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v83, 0LL, 0, v82, 0x4E1u, 0LL);
      lambda_2c23dc335d575e6068a59f43383614b1_::operator()(v101);
      if ( v103[0] )
      {
        std::_Deallocate<16,0>(v103[0], (v104 - (unsigned __int64)v103[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        v104 = 0LL;
        *(_OWORD *)v103 = 0LL;
      }
      goto LABEL_79;
    }
    v68 = (char *)v103[1];
    v69 = v103[0];
    v70 = ((char *)v103[1] - (char *)v103[0]) >> 3;
    if ( v121 < v70 )
    {
      v68 = (char *)v103[0] + 8 * v121;
LABEL_55:
      v103[1] = v68;
      goto LABEL_56;
    }
    if ( v121 > v70 )
    {
      if ( v121 <= (unsigned __int64)((signed __int64)(v104 - (unsigned __int64)v103[0]) >> 3) )
      {
        v71 = 8 * (v121 - v70);
        memset_0(v103[1], 0, v71);
        v69 = v103[0];
        v68 += v71;
        goto LABEL_55;
      }
      std::vector<ISpectreLightNode *>::_Resize_reallocate<std::_Value_init_tag>((__int64)v103, v121);
      v69 = v103[0];
      v68 = (char *)v103[1];
    }
LABEL_56:
    v72 = 0LL;
    if ( (v68 - v69) >> 3 )
    {
      do
      {
        if ( (*(int (__fastcall **)(_QWORD, struct D2D_MATRIX_4X4_F *, _BYTE *))(**(_QWORD **)(v118[0]
                                                                                             + 8LL * (unsigned int)v72)
                                                                               + 288LL))(
               *(_QWORD *)(v118[0] + 8LL * (unsigned int)v72),
               &v124,
               &v69[8 * v72]) >= 0 )
        {
          v73 = *((_QWORD *)v103[0] + v72);
          v74 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v73 + 24LL);
          v75 = (*(__int64 (__fastcall **)(struct ISpectreWorld *))(*(_QWORD *)a2 + 40LL))(a2);
          v74(v73, v75);
        }
        ++v72;
        v69 = v103[0];
      }
      while ( v72 < ((char *)v103[1] - (char *)v103[0]) >> 3 );
    }
    v64 = *(_QWORD *)&v97.x;
    v67 = 0;
    goto LABEL_61;
  }
  return v8;
}
