/*
 * XREFs of ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GenerateApproxBlurIntermediate@CProjectedShadow@@AEAAJPEAVCDrawingContext@@MAEBUD2D_SIZE_F@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GenerateFastShadowIntermediate@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     ?GetReceiverMaskInputBrush@CProjectedShadowReceiver@@QEAAJPEAVCDrawingContext@@PEAPEAVCDrawListBrush@@@Z
 *     ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 *     ?ClipWithRect@CShape@@SAJAEBV1@AEBUtagRECT@@PEAPEAV1@@Z
 *     ?MarkCurrentState@CDrawingContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushClipShapeForCurrentNode@CDrawingContext@@QEAAJ$$QEAVCShapePtr@@@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?RestoreStateToLastMark@CDrawingContext@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ShadowHelpers::GenerateMaskIntermediate(
        CDeviceManager *a1,
        CDrawingContext *a2,
        float *a3,
        __int64 a4,
        struct CShape *a5,
        char a6,
        char *a7,
        __int64 *a8)
{
  struct CShape *v8; // rsi
  signed __int32 v13; // eax
  __int64 v14; // rcx
  signed __int32 v15; // ebx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  const struct tagRECT *v20; // rax
  signed __int32 v21; // eax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  __int64 v24; // rcx
  signed __int32 v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v32; // [rsp+30h] [rbp-48h] BYREF
  struct CShape *v33; // [rsp+38h] [rbp-40h] BYREF
  char v34; // [rsp+40h] [rbp-38h]
  struct CShape *v35; // [rsp+48h] [rbp-30h] BYREF
  int v36[4]; // [rsp+50h] [rbp-28h] BYREF

  v8 = a5;
  v32 = 0LL;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v32);
  v13 = CDrawingContext::PushOffScreenRenderingLayer(a2, a1, a3, DisplayId::None, 4, &v32);
  v15 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xE7u, 0LL);
    goto LABEL_27;
  }
  v16 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)&CMILMatrix::Identity, 0, 1);
  v15 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0xEAu, 0LL);
    goto LABEL_11;
  }
  v15 = CDrawingContext::MarkCurrentState(a2);
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v15, 0xEEu, 0LL);
    goto LABEL_10;
  }
  v33 = 0LL;
  v34 = 0;
  if ( !a5 )
  {
    if ( !a6 )
    {
      goto LABEL_21;
    }
    v23 = CShape::BuildFromRectFs(a7, v18, &v35);
    v15 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, v23, 0x105u, 0LL);
      goto LABEL_9;
    }
    CShapePtr::Release((CShapePtr *)&v33);
    v8 = v35;
    goto LABEL_16;
  }
  if ( !a6 )
  {
    CShapePtr::Release((CShapePtr *)&v33);
    v34 = 0;
LABEL_17:
    v33 = v8;
    if ( v8 )
    {
      v25 = CDrawingContext::PushClipShapeForCurrentNode(a2, (__int64 *)&v33);
      v15 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v25, 0x10Bu, 0LL);
        goto LABEL_9;
      }
    }
LABEL_21:
    v27 = a4 + *(int *)(*(_QWORD *)(a4 + 64) + 8LL) + 64LL;
    v28 = (*(__int64 (__fastcall **)(__int64, CDrawingContext *, float *, _QWORD))(*(_QWORD *)v27 + 16LL))(
            v27,
            a2,
            a3,
            0LL);
    v15 = v28;
    if ( v28 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0x10Eu, 0LL);
    }
    else
    {
      v30 = v32;
      v32 = 0LL;
      *a8 = v30;
    }
    goto LABEL_9;
  }
  v20 = (const struct tagRECT *)PixelAlign(v36, (float *)a7);
  v21 = CShape::ClipWithRect(a5, v20, &v35);
  v15 = v21;
  if ( v21 >= 0 )
  {
    v8 = v35;
    CShapePtr::Release((CShapePtr *)&v33);
LABEL_16:
    v34 = 1;
    goto LABEL_17;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0xFAu, 0LL);
LABEL_9:
  CShapePtr::Release((CShapePtr *)&v33);
  CDrawingContext::RestoreStateToLastMark(a2);
LABEL_10:
  CDrawingContext::PopTransformInternal(a2, 1);
LABEL_11:
  CDrawingContext::PopLayer(a2);
LABEL_27:
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v32);
  return (unsigned int)v15;
}
