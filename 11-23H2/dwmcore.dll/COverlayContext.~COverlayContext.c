/*
 * XREFs of ??1COverlayContext@@QEAA@XZ
 * Callers:
 *     ??1CDDisplayRenderTarget@@UEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CDirectFlipInfo@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?Reset@COverlayContext@@QEAAXXZ
 */

void __fastcall COverlayContext::~COverlayContext(COverlayContext *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  CResource *v4; // rcx
  COverlayContext *v5; // rcx
  COverlayContext *v6; // rcx
  COverlayContext *v7; // rcx

  COverlayContext::Reset(this);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 11248);
  FastRegion::CRegion::FreeMemory((void **)this + 1397);
  CDirectFlipInfo::~CDirectFlipInfo((COverlayContext *)((char *)this + 11040), v2, v3);
  v4 = (CResource *)*((_QWORD *)this + 1379);
  if ( v4 )
  {
    CResource::InternalRelease(v4);
  }
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 913);
  v5 = (COverlayContext *)*((_QWORD *)this + 913);
  *((_QWORD *)this + 913) = 0LL;
  if ( v5 == (COverlayContext *)((char *)this + 7328) )
  {
    v5 = 0LL;
  }
  operator delete(v5);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 462);
  v6 = (COverlayContext *)*((_QWORD *)this + 462);
  *((_QWORD *)this + 462) = 0LL;
  if ( v6 == (COverlayContext *)((char *)this + 3720) )
  {
    v6 = 0LL;
  }
  operator delete(v6);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 11);
  v7 = (COverlayContext *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v7 == (COverlayContext *)((char *)this + 112) )
  {
    v7 = 0LL;
  }
  operator delete(v7);
}
