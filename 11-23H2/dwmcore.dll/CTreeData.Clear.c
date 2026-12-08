/*
 * XREFs of ?Clear@CTreeData@@MEAAXXZ
 * Callers:
 *     ?Clear@CVisualTreeData@@MEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 * Callees:
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CTreeData::Clear(CTreeData *this)
{
  __int64 v2; // r8
  void *v3; // rcx
  CCpuClippingData::CpuClipRealization *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  void *v7; // rcx

  (*(void (__fastcall **)(CTreeData *))(*(_QWORD *)this + 40LL))(this);
  v2 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 3);
  if ( v2 )
  {
    detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 2,
      0LL,
      v2);
  }
  v3 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v3 )
  {
    operator delete(v3);
  }
  v4 = (CCpuClippingData::CpuClipRealization *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  if ( v4 )
  {
    CCpuClippingData::CpuClipRealization::~CpuClipRealization(v4);
    operator delete(v4);
  }
  v5 = (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3;
  if ( v5 )
  {
    detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 25,
      0LL,
      v5);
  }
  *((_QWORD *)this + 33) = 0LL;
  v6 = (__int64)(*((_QWORD *)this + 22) - *((_QWORD *)this + 21)) >> 3;
  if ( v6 )
  {
    detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear_region(
      (_LIST_ENTRY *)((char *)this + 168),
      0LL,
      v6);
  }
  v7 = (void *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0LL;
  if ( v7 )
  {
    operator delete(v7);
  }
}
