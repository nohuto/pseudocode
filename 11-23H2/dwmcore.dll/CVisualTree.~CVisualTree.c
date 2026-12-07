/*
 * XREFs of ??1CVisualTree@@UEAA@XZ
 * Callers:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ??_ECVisualTree@@UEAAPEAXI@Z
 *     ??_GCSubVisualTree@@UEAAPEAXI@Z
 * Callees:
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CPreComputeContext@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?clear_region@?$vector_facade@UD2D_POINT_2F@@V?$buffer_impl@UD2D_POINT_2F@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?ReleaseDirtyRegionAnnotationBuffers@CDirtyRegionAnnotationAllocationSet@@AEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 */

void __fastcall CVisualTree::~CVisualTree(CVisualTree *this)
{
  __int64 v1; // r10
  _QWORD *i; // rdi
  void **v4; // rdi
  __int64 v5; // r8
  void *v6; // rcx
  bool v7; // zf
  void *v8; // rdi
  _DWORD *v9; // r10
  unsigned int Slot; // eax
  __int64 v11; // r10

  v1 = *((_QWORD *)this + 8);
  *(_QWORD *)this = &CVisualTree::`vftable';
  if ( v1 )
  {
    v9 = *(_DWORD **)(v1 + 232);
    if ( (*v9 & 0x4000000) != 0 )
    {
      *v9 &= ~0x4000000u;
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot((__int64)v9, 6);
      if ( Slot < *(_DWORD *)(v11 + 4) )
      {
        *(_BYTE *)(Slot + v11 + 8) = 0;
      }
    }
  }
  for ( i = (_QWORD *)((char *)this + 4680);
        (_QWORD *)*i != i;
        CVisual::ReleaseVisualTreeData(*(CVisual **)(*i - 112LL), (struct CVisualTreeData *)(*i - 376LL)) )
  {
    ;
  }
  FastRegion::CRegion::FreeMemory((void **)this + 576);
  v4 = (void **)((char *)this + 4536);
  v5 = (__int64)(*((_QWORD *)this + 568) - *((_QWORD *)this + 567)) >> 3;
  if ( v5 )
  {
    detail::vector_facade<D2D_POINT_2F,detail::buffer_impl<D2D_POINT_2F,40,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 567,
      0LL,
      v5);
  }
  v6 = *v4;
  v7 = *((_QWORD *)this + 567) == (_QWORD)this + 4560;
  *v4 = 0LL;
  if ( v7 )
  {
    v6 = 0LL;
  }
  operator delete(v6);
  CDirtyRegionAnnotationAllocationSet::ReleaseDirtyRegionAnnotationBuffers((CVisualTree *)((char *)this + 2928));
  COcclusionContext::~COcclusionContext((void **)this + 15);
  v8 = (void *)*((_QWORD *)this + 12);
  if ( v8 )
  {
    CPreComputeContext::~CPreComputeContext(*((CPreComputeContext **)this + 12));
    operator delete(v8);
  }
  CResource::~CResource(this);
}
