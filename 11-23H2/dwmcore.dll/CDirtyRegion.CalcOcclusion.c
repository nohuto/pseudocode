/*
 * XREFs of ?CalcOcclusion@CDirtyRegion@@QEBAJXZ
 * Callers:
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?Render@CRemoteAppRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Render@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderDirtyRegion@CHolographicInteropTarget@@AEAAJPEAVCHolographicInteropTexture@@PEAVCVisualTree@@PEBVCDirtyRegion@@IIPEAVIRenderTargetBitmap@@PEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetDirtyRects@CDirtyRegion@@QEBA?AV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?IsCurrent@COcclusionContext@@QEBA_NXZ
 *     ?IsEmpty@CDirtyRegion@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDirtyRegion::CalcOcclusion(CDirtyRegion *this)
{
  unsigned int v1; // ebx
  unsigned __int64 CurrentFrameId; // rax
  __int64 v3; // rcx
  CDirtyRegion *v4; // r11
  __int64 v5; // r11
  __int64 v6; // rsi
  __int64 v7; // r11
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, gsl::details *, __int64); // rbx
  gsl::details *DirtyRects; // rax
  signed __int32 v11; // eax
  __int64 v12; // rcx
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  CurrentFrameId = GetCurrentFrameId();
  if ( *((_QWORD *)v4 + 1) == CurrentFrameId )
  {
    if ( !CDirtyRegion::IsEmpty(v4) )
    {
      v6 = v5 + 16;
      if ( !COcclusionContext::IsCurrent((COcclusionContext *)(v5 + 16)) )
      {
        v8 = *(_QWORD *)v7;
        v9 = *(__int64 (__fastcall **)(__int64, gsl::details *, __int64))(**(_QWORD **)v7 + 200LL);
        DirtyRects = CDirtyRegion::GetDirtyRects(v7, (gsl::details *)v14);
        v11 = v9(v8, DirtyRects, v6);
        v1 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x432u, 0LL);
        }
      }
    }
  }
  else
  {
    v1 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, 0x88982F04, 0x437u, 0LL);
  }
  return v1;
}
