/*
 * XREFs of ?SetSurface@CSurfaceBrush@@QEAAJPEAVCResource@@@Z
 * Callers:
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapRealization@@AEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 *     ?ProcessSetSurface@CSurfaceBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SURFACEBRUSH_SETSURFACE@@@Z
 * Callees:
 *     ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEAVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSurfaceBrush::SetSurface(struct CResource **this, struct CResource *a2)
{
  unsigned int v2; // ebx
  __int64 v6; // rcx
  void ***CommonRenderStrategy; // rbp
  signed __int32 v8; // eax
  __int64 v9; // rcx
  struct CResource *v10; // rax

  v2 = 0;
  if ( a2 != this[13] )
  {
    CommonRenderStrategy = CSurfaceBrush::FindCommonRenderStrategy(a2);
    if ( CommonRenderStrategy )
    {
      if ( a2 && (v8 = CResource::RegisterNotifier((CResource *)this, a2), v2 = v8, v8 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x255u, 0LL);
      }
      else
      {
        CResource::UnRegisterNotifierInternal((CResource *)this, this[13]);
        v10 = *this;
        this[13] = a2;
        this[14] = (struct CResource *)CommonRenderStrategy;
        (*((void (__fastcall **)(struct CResource **, _QWORD, struct CResource **))v10 + 9))(this, 0LL, this);
      }
    }
    else
    {
      v2 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x88980403, 0x250u, 0LL);
    }
  }
  return v2;
}
