/*
 * XREFs of ?Reset@COverlayContext@@QEAAXXZ
 * Callers:
 *     ??1COverlayContext@@QEAA@XZ
 *     ?ApplyConfiguration@COverlayContext@@QEAAJAEBVCDirtyRegion@@PEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@PEA_N2@Z
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@IEAAXXZ
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 *     ?DisableHardwareCursor@COverlayContext@@AEAAXXZ
 *     ?Reset@CDirectFlipInfo@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall COverlayContext::Reset(COverlayContext *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8

  v1 = (__int64 *)((char *)this + 7304);
  v3 = *((_QWORD *)this + 913);
  v4 = *((_QWORD *)this + 914);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 16) + 264LL))(
      *(_QWORD *)(v3 + 16),
      *(_QWORD *)(v3 + 24));
    v3 += 224LL;
  }
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 11);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 462);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear(v1);
  COverlayContext::DisableHardwareCursor(this);
  *((_DWORD *)this + 2820) = 0;
  *((_WORD *)this + 5512) = 0;
  *((_BYTE *)this + 11296) = 0;
  *(_WORD *)((char *)this + 11305) = 0;
  CDirectFlipInfo::Reset((COverlayContext *)((char *)this + 11040), v5, v6);
  COverlayContext::ClearDirectFlip(this, v7, v8);
  *(_WORD *)((char *)this + 11303) = 0;
  *((_BYTE *)this + 11302) = 0;
}
