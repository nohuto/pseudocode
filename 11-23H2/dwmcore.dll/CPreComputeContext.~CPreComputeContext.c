/*
 * XREFs of ??1CPreComputeContext@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VCDepthSortedVisualCollection@@@std@@@std@@YAXPEAVCDepthSortedVisualCollection@@QEAV1@AEAV?$allocator@VCDepthSortedVisualCollection@@@0@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

void __fastcall CPreComputeContext::~CPreComputeContext(CPreComputeContext *this)
{
  CDepthSortedVisualCollection *v2; // rcx
  void *v3; // rcx
  bool v4; // zf

  operator delete(*((void **)this + 241));
  v2 = (CDepthSortedVisualCollection *)*((_QWORD *)this + 232);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CDepthSortedVisualCollection>>(
      v2,
      *((CDepthSortedVisualCollection **)this + 233));
    std::_Deallocate<16,0>(
      *((void **)this + 232),
      8 * ((__int64)(*((_QWORD *)this + 234) - *((_QWORD *)this + 232)) >> 3));
    *((_QWORD *)this + 232) = 0LL;
    *((_QWORD *)this + 233) = 0LL;
    *((_QWORD *)this + 234) = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 1824);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 1792);
  operator delete(*((void **)this + 222));
  CLightStack::~CLightStack((CPreComputeContext *)((char *)this + 1520));
  operator delete(*((void **)this + 188));
  operator delete(*((void **)this + 184));
  operator delete(*((void **)this + 180));
  operator delete(*((void **)this + 176));
  detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)this);
  v3 = *(void **)this;
  v4 = *(_QWORD *)this == (_QWORD)this + 24;
  *(_QWORD *)this = 0LL;
  if ( v4 )
  {
    v3 = 0LL;
  }
  operator delete(v3);
}
