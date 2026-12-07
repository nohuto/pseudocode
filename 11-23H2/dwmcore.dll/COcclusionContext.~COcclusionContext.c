/*
 * XREFs of ??1COcclusionContext@@QEAA@XZ
 * Callers:
 *     ??1CaptureBitsResponse@@UEAA@XZ
 *     ??1CCachedVisualImage@@MEAA@XZ
 *     ??1CDDARenderTarget@@UEAA@XZ
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GCVisualTreePath@@QEAAPEAXI@Z
 *     ?clear_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall COcclusionContext::~COcclusionContext(void **this)
{
  __int64 *v2; // rdi
  __int64 v3; // r8
  void *v4; // rcx
  bool v5; // zf
  CVisualTreePath *v6; // rcx

  operator delete(this[190]);
  operator delete(this[186]);
  operator delete(this[182]);
  FastRegion::CRegion::FreeMemory(this + 168);
  v2 = (__int64 *)(this + 105);
  v3 = ((_BYTE *)this[106] - (_BYTE *)this[105]) >> 4;
  if ( v3 )
  {
    detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::clear_region(
      v2,
      0LL,
      v3);
  }
  v4 = (void *)*v2;
  v5 = this[105] == this + 108;
  *v2 = 0LL;
  if ( v5 )
  {
    v4 = 0LL;
  }
  operator delete(v4);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)(this + 56));
  CLightStack::~CLightStack((CLightStack *)(this + 26));
  operator delete(this[24]);
  operator delete(this[20]);
  operator delete(this[14]);
  operator delete(this[6]);
  v6 = (CVisualTreePath *)this[2];
  if ( v6 )
  {
    CVisualTreePath::`scalar deleting destructor'(v6);
  }
}
