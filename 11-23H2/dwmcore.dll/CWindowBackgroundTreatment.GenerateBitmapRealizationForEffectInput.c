/*
 * XREFs of ?GenerateBitmapRealizationForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIRenderTargetBitmap@@@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetTransparentBlackEffectInput@CDrawingContext@@QEBA?AUEffectInput@@AEBUD2D_SIZE_F@@@Z
 *     ?HasValidSource@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvalidateBitmapRealization@CWindowBackgroundTreatment@@QEAAXXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowBackgroundTreatment::GenerateBitmapRealizationForEffectInput(
        CWindowBackgroundTreatment *this,
        struct CDrawingContext *a2)
{
  int v2; // r13d
  FLOAT v4; // xmm0_4
  FLOAT v5; // xmm1_4
  int v7; // esi
  char v8; // bl
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  __int64 v11; // r8
  void *v12; // r12
  __int64 *v13; // rbx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  CBackdropVisualImage *BackdropVisualImage; // rax
  CBackdropVisualImage *v17; // r12
  __int64 v18; // rcx
  __int64 EffectInput; // rax
  int v20; // ebx
  __int64 v21; // r8
  char v22; // r12
  __int64 v23; // rax
  signed __int32 v24; // eax
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  char *v30; // rcx
  __int64 v31; // xmm1_8
  int v32; // r14d
  __int64 v34; // xmm1_8
  char **DebugString; // rax
  void **v36; // rbx
  const char **v37; // rax
  char **v38; // rax
  void **v39; // rbx
  const char **v40; // rax
  void **v41; // rbx
  void **v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  char v45; // [rsp+30h] [rbp-D0h]
  void *lpMem; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v47; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v48; // [rsp+48h] [rbp-B8h]
  struct D2D_SIZE_F v49; // [rsp+50h] [rbp-B0h] BYREF
  char *v50; // [rsp+58h] [rbp-A8h] BYREF
  const void *v51; // [rsp+60h] [rbp-A0h]
  __int128 v52; // [rsp+68h] [rbp-98h] BYREF
  __int128 v53; // [rsp+80h] [rbp-80h] BYREF
  char v54; // [rsp+90h] [rbp-70h]
  __int128 v55; // [rsp+B0h] [rbp-50h]
  char v56[8]; // [rsp+F0h] [rbp-10h] BYREF
  char v57[104]; // [rsp+F8h] [rbp-8h] BYREF
  char v58[8]; // [rsp+160h] [rbp+60h] BYREF
  char v59[104]; // [rsp+168h] [rbp+68h] BYREF

  v2 = 0;
  v4 = *((float *)this + 24) - *((float *)this + 22);
  v5 = *((float *)this + 25) - *((float *)this + 23);
  v47 = 0LL;
  v7 = 0;
  v8 = 0;
  v49.width = v4;
  v49.height = v5;
  CWindowBackgroundTreatment::InvalidateBitmapRealization((__int64)this);
  v54 = 0;
  v53 = 0LL;
  v55 = 0LL;
  EffectInput::Reset((struct EffectInput *)&v53);
  v9 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 39) = &v53;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, 22LL) )
  {
    v34 = *((_QWORD *)this + 13);
    *(_OWORD *)((char *)this + 136) = *(_OWORD *)((char *)this + 88);
    *((_QWORD *)this + 19) = v34;
    goto LABEL_27;
  }
  v10 = (unsigned __int64)a2 + 24;
  v8 = *((_BYTE *)this + 303);
  v45 = v8;
  if ( *((_QWORD *)this + 38) )
  {
    v12 = (void *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v10 + 32LL))((char *)a2 + 24);
    v13 = (__int64 *)*((_QWORD *)a2 + 1010);
    v51 = v12;
    v48 = v13;
    if ( dword_1803E3760 )
    {
      DebugString = CVisualTreePath::GetDebugString(v13, (char **)&lpMem, v11);
      v36 = (void **)DwmDbg::DbgString::DbgString(&v50, "bviPath=[%s]", *DebugString);
      v37 = (const char **)DwmDbg::DbgString::DbgString((char **)&v52, "WindowBackgroundTreatment-ValidateBVI");
      DwmDbg::Backdrops::LogBrushEtwEvent(v37, v12, v36);
      if ( lpMem )
      {
        operator delete(lpMem);
      }
      v13 = v48;
    }
    v52 = *(_OWORD *)((char *)this + 88);
    v14 = CDrawingContext::ValidateBVIEffectInputForRender((__int64)a2, (struct MilRectF *)&v52, 0LL);
    v7 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0xBBu, 0LL);
LABEL_26:
      v8 = v45;
      goto LABEL_27;
    }
    BackdropVisualImage = CVisual::GetBackdropVisualImage((CVisual *)v12, (const struct CVisualTreePath *)v13);
    v17 = BackdropVisualImage;
    if ( BackdropVisualImage && CBackdropVisualImage::CanUseAsEffectInput(BackdropVisualImage) )
    {
      EffectInput = CBackdropVisualImage::GenerateEffectInput(v18, (__int64)v58);
      v20 = 0;
      v2 = 1;
    }
    else
    {
      *(float *)&lpMem = *((float *)&v52 + 2) - *(float *)&v52;
      *((float *)&lpMem + 1) = *((float *)&v52 + 3) - *((float *)&v52 + 1);
      EffectInput = CDrawingContext::GetTransparentBlackEffectInput(
                      (CD3DDevice **)a2,
                      (__int64)v56,
                      (const struct D2D_SIZE_F *)&lpMem);
      v20 = 2;
    }
    EffectInput::operator=((__int64)&v53, EffectInput);
    if ( v20 )
    {
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v57);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v56);
    }
    if ( v2 )
    {
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v59);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v58);
    }
    if ( dword_1803E3760 )
    {
      if ( v17 )
      {
        if ( !CBackdropVisualImage::CanUseAsEffectInput(v17) )
        {
          v41 = (void **)DwmDbg::DbgString::DbgString(
                           (char **)&v52,
                           "CWindowBackgroundTreatment::GenerateBitmapRealizationForEffectInput");
          v42 = (void **)DwmDbg::DbgString::DbgString(&v50, "BVI-FallbackToTransparentBlack");
          CBackdropVisualImage::LogEtwEvent((__int64)v17, v42, v41);
        }
      }
      else
      {
        v38 = CVisualTreePath::GetDebugString(v48, (char **)&lpMem, v21);
        v39 = (void **)DwmDbg::DbgString::DbgString((char **)&v52, "bviPath=[%s]", *v38);
        v40 = (const char **)DwmDbg::DbgString::DbgString(
                               &v50,
                               "WindowBackgroundTreatment-FallbackToTransparentBlack-NoBVI");
        DwmDbg::Backdrops::LogBrushEtwEvent(v40, v51, v39);
        if ( lpMem )
        {
          operator delete(lpMem);
        }
      }
    }
    v8 = v45;
    v22 = 1;
  }
  else
  {
    v22 = 0;
  }
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v47);
  v23 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v10 + 40LL))((char *)a2 + 24);
  DWORD2(v52) = 31;
  *(_QWORD *)&v52 = "DWM Window Background Treatment";
  if ( (int)CDrawingContext::PushOffScreenRenderingLayer(
              a2,
              (CDeviceManager *)&v52,
              &v49,
              *(_DWORD *)(v23 + 8),
              4,
              &v47) >= 0 )
  {
    v24 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)&CMILMatrix::Identity, 0, 1);
    v26 = v47;
    v7 = v24;
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0xEBu, 0LL);
    }
    else
    {
      v27 = *((_QWORD *)this + 9) + 64LL + *(int *)(*(_QWORD *)(*((_QWORD *)this + 9) + 64LL) + 8LL);
      v28 = (*(__int64 (__fastcall **)(__int64, struct CDrawingContext *, struct D2D_SIZE_F *, _QWORD))(*(_QWORD *)v27 + 16LL))(
              v27,
              a2,
              &v49,
              0LL);
      v7 = v28;
      if ( v28 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0xF0u, 0LL);
      }
      else
      {
        if ( g_LockAndReadWindowBackdropTexture )
        {
          v43 = (*(__int64 (__fastcall **)(_QWORD *))(*v26 + 64LL))(v26);
          v44 = *(int *)(*(_QWORD *)(v43 + 8) + 16LL) + v43 + 8;
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v44 + 24LL))(v44, v10 & -(__int64)(a2 != 0LL));
        }
        v30 = (char *)v26 + *(int *)(v26[1] + 8LL) + 8;
        (*(void (__fastcall **)(char *, unsigned __int64))(*(_QWORD *)v30 + 40LL))(
          v30,
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 64));
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::operator=((__int64 *)this + 10, (__int64)v26);
        v31 = *((_QWORD *)this + 13);
        *(_OWORD *)((char *)this + 136) = *(_OWORD *)((char *)this + 88);
        *((_QWORD *)this + 19) = v31;
        if ( v22
          && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1007) + 184LL))(*((_QWORD *)a2 + 1007)) )
        {
          *((_BYTE *)this + 301) = 1;
        }
      }
      CDrawingContext::PopTransformInternal(a2, 1);
    }
    v32 = CDrawingContext::PopLayer(a2);
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v26 + 24LL))(v26, DisplayId::None);
      if ( v32 < 0 )
      {
        v7 = v32;
      }
    }
    goto LABEL_26;
  }
LABEL_27:
  if ( CWindowBackgroundTreatment::HasValidSource(this) && v8 )
  {
    *((_QWORD *)this + 40) = *(_QWORD *)(*((_QWORD *)this + 2) + 608LL);
  }
  *((_QWORD *)this + 39) = 0LL;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v53 + 8);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v53);
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v47);
  return (unsigned int)v7;
}
