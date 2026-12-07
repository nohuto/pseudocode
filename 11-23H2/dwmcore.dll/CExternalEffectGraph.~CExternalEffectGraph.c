/*
 * XREFs of ??1CExternalEffectGraph@@MEAA@XZ
 * Callers:
 *     ??1CBlurRenderingGraph@@EEAA@XZ
 *     ??_GCExternalEffectGraph@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBlurredBackdropCache@@QEAA@XZ
 *     ??1CBrushRenderingGraph@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 */

void __fastcall CExternalEffectGraph::~CExternalEffectGraph(CExternalEffectGraph *this, __int64 a2)
{
  void **v2; // rbx
  unsigned __int64 v4; // r8
  void *v5; // rcx
  bool v6; // zf

  v2 = (void **)((char *)this + 512);
  v4 = (__int64)(*((_QWORD *)this + 65) - *((_QWORD *)this + 64)) >> 6;
  if ( v4 )
  {
    detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 64,
      a2,
      v4);
  }
  v5 = *v2;
  v6 = *v2 == v2 + 3;
  *v2 = 0LL;
  if ( v6 )
  {
    v5 = 0LL;
  }
  operator delete(v5);
  CBlurredBackdropCache::~CBlurredBackdropCache((CExternalEffectGraph *)((char *)this + 216));
  CBrushRenderingGraph::~CBrushRenderingGraph(this);
}
