/*
 * XREFs of ??1CDrawListEntryBuilder@@QEAA@XZ
 * Callers:
 *     ??1CDrawingContext@@MEAA@XZ
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CCompositionSkyBoxBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CParticleEmitterVisual@@IEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ?clear_region@?$vector_facade@GV?$buffer_impl@G$0KO@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@PEAVCDrawListEntry@@V?$buffer_impl@PEAVCDrawListEntry@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?Reset@CDrawListEntryBuilder@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDrawListEntryBuilder::~CDrawListEntryBuilder(volatile signed __int32 **this)
{
  __int64 v2; // rdx
  volatile signed __int32 *v3; // rcx
  void **v4; // rdi
  signed __int64 v5; // r8
  void *v6; // rsi
  bool v7; // zf
  void **v8; // rdi
  signed __int64 v9; // r8
  void *v10; // rsi
  void **v11; // rdi
  signed __int64 v12; // r8
  void *v13; // rsi
  volatile signed __int32 *v14; // rcx
  void **v15; // rdi
  unsigned __int64 v16; // r8
  void *v17; // rsi
  volatile signed __int32 *v18; // rcx
  HANDLE v19; // rax
  HANDLE v20; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v22; // rax

  CDrawListEntryBuilder::Reset((CDrawListEntryBuilder *)this);
  v3 = this[558];
  if ( v3 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease(v3);
  }
  v4 = (void **)(this + 509);
  v5 = ((char *)this[510] - (char *)this[509]) >> 1;
  if ( v5 )
  {
    detail::vector_facade<unsigned short,detail::buffer_impl<unsigned short,174,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 509,
      0LL,
      v5);
  }
  v6 = *v4;
  v7 = this[509] == (volatile signed __int32 *)(this + 512);
  *v4 = 0LL;
  if ( v7 )
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  v8 = (void **)(this + 264);
  v9 = ((char *)this[265] - (char *)this[264]) >> 4;
  if ( v9 )
  {
    detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 264,
      0LL,
      v9);
  }
  v10 = *v8;
  v7 = this[264] == (volatile signed __int32 *)(this + 268);
  *v8 = 0LL;
  if ( v7 )
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v10);
  }
  v11 = (void **)(this + 20);
  v12 = ((char *)this[21] - (char *)this[20]) >> 4;
  if ( v12 )
  {
    detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 20,
      0LL,
      v12);
  }
  v13 = *v11;
  v7 = this[20] == (volatile signed __int32 *)(this + 24);
  *v11 = 0LL;
  if ( v7 )
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v13);
  }
  v14 = this[18];
  if ( v14 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = (void **)(this + 11);
  v16 = ((char *)this[12] - (char *)this[11]) >> 3;
  if ( v16 )
  {
    detail::vector_facade<CDrawListEntry *,detail::buffer_impl<CDrawListEntry *,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 11,
      v2,
      v16);
  }
  v17 = *v15;
  v7 = this[11] == (volatile signed __int32 *)(this + 14);
  *v15 = 0LL;
  if ( v7 )
  {
    v17 = 0LL;
  }
  if ( v17 )
  {
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v17);
  }
  v18 = this[10];
  if ( v18 )
  {
    this[10] = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
  }
}
