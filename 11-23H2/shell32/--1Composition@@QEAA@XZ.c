/*
 * XREFs of ??1Composition@@QEAA@XZ @ 0x1801600D0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VComposition@@@std@@EEAAXXZ @ 0x1801615F0 (-_Destroy@-$_Ref_count_obj2@VComposition@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2F28 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18015F928 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Composition::~Composition(Composition *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(v2, *((_QWORD *)this + 12));
    std::_Deallocate<16,0>(
      *((void **)this + 11),
      (*((_QWORD *)this + 13) - *((_QWORD *)this + 11)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 10);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)this + 9);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)this + 8);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 2) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decwref(v3);
}
