/*
 * XREFs of ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@$4PPPPPPPM@A@EAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CYCbCrSurface@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@AEAA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_N1PEAV2@@Z
 *     ?GetBounds@CCompositionSurfaceBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsOpaque@CCompositionSurfaceBitmap@@UEBA_NXZ
 *     ?IsSwapChain@CCompositionSurfaceBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompositionSurfaceBitmap::AddOcclusionInformation(
        const struct CCompositionSurfaceInfo **this,
        struct COcclusionContext *a2,
        struct D2D_SIZE_F *a3)
{
  signed __int32 Bounds; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  char v9; // di
  __int64 v10; // r9
  signed __int32 CurrentRenderingRealization; // eax
  __int64 v12; // rcx
  char *v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v20[64]; // [rsp+40h] [rbp-59h] BYREF
  int v21; // [rsp+80h] [rbp-19h]
  struct IBitmapRealization *v22[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v23; // [rsp+A0h] [rbp+7h] BYREF

  *(_OWORD *)v22 = 0LL;
  Bounds = CCompositionSurfaceBitmap::GetBounds((__int64)this, (__int64)a3, (__int64)v22);
  v8 = Bounds;
  if ( Bounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, Bounds, 0x9Fu, 0LL);
  }
  else if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)v22) )
  {
    v9 = *((_BYTE *)a2 + 1205) && CCompositionSurfaceBitmap::IsSwapChain((CCompositionSurfaceBitmap *)(this - 28));
    if ( CCompositionSurfaceBitmap::IsOpaque((CCompositionSurfaceBitmap *)(this - 19)) )
    {
      COcclusionContext::CollectRectangleForOcclusion((__int64)a2, (__int64)v22, v9, v10, 0LL);
    }
    if ( v9 )
    {
      v19[0] = 0LL;
      v21 = 0;
      v22[0] = 0LL;
      v23 = 0LL;
      CurrentRenderingRealization = CCompositionSurfaceBitmap::GetCurrentRenderingRealization(
                                      (CCompositionSurfaceBitmap *)(this - 19),
                                      v22);
      v8 = CurrentRenderingRealization;
      if ( CurrentRenderingRealization < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, CurrentRenderingRealization, 0xB2u, 0LL);
      }
      else
      {
        v13 = (char *)v22[0] + *(int *)(*((_QWORD *)v22[0] + 1) + 4LL) + 8;
        v14 = (**(__int64 (__fastcall ***)(char *, GUID *, _QWORD *))v13)(
                v13,
                &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
                v19);
        v8 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0xB4u, 0LL);
        }
        else
        {
          CCompositionSurfaceBitmap::CalcImageTransform(
            (CCompositionSurfaceBitmap *)(this - 28),
            a3,
            (CMILMatrix *)v20,
            &v23);
          v16 = COcclusionContext::CheckAndRecordOverlayCandidate(
                  (__int64)a2,
                  *((struct CVisual **)a2 + 149),
                  *(this - 15),
                  (CMILMatrix *)v20,
                  0LL,
                  0);
          v8 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0xBAu, 0LL);
          }
        }
      }
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v19);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v22);
    }
  }
  return v8;
}
