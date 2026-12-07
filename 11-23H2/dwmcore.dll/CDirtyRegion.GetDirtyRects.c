/*
 * XREFs of ?GetDirtyRects@CDirtyRegion@@QEBA?AV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 * Callers:
 *     ?CacheDirtyRegion@CHolographicInteropTexture@@QEAAXXZ
 *     ?CalcOcclusion@CDirtyRegion@@QEBAJXZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?ForceFullDirty@CDirtyRegion@@QEBAXXZ
 *     ?GetBounds@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Render@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCDirtyRegion@@PEAW4ProtectionMode@1@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

gsl::details *__fastcall CDirtyRegion::GetDirtyRects(__int64 a1, gsl::details *a2)
{
  __int64 v3; // rdi
  bool v4; // zf

  if ( *(_BYTE *)(a1 + 4420) )
  {
    *(_QWORD *)a2 = 1LL;
    *((_QWORD *)a2 + 1) = a1 + 4400;
    if ( a1 != -4400 )
    {
      return a2;
    }
LABEL_6:
    gsl::details::terminate((gsl::details *)a1);
    JUMPOUT(0x1800DF98DLL);
  }
  v3 = a1 + 2660;
  gsl::details::extent_type<-1>::extent_type<-1>(a2, *(unsigned int *)(a1 + 2820));
  v4 = *(_QWORD *)a2 == -1LL;
  *((_QWORD *)a2 + 1) = v3;
  if ( v4 || !v3 && *(_QWORD *)a2 )
  {
    goto LABEL_6;
  }
  return a2;
}
