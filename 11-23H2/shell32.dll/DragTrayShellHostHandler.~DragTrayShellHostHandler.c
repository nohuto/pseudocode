/*
 * XREFs of ??1DragTrayShellHostHandler@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@EEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall DragTrayShellHostHandler::~DragTrayShellHostHandler(DragTrayShellHostHandler *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx
  volatile signed __int32 **v5; // rcx
  std::_Ref_count_base *v6; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( tip::details::test_common_data<0>::is_running(v2 + 8) )
    {
      v3 = *((_QWORD *)this + 10);
      if ( v3 )
      {
        tip::details::test_common_data<0>::complete(v3 + 8);
      }
    }
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  v5 = (volatile signed __int32 **)*((_QWORD *)this + 6);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>(v5, *((volatile signed __int32 ***)this + 7));
    std::_Deallocate<16,0>(
      *((void **)this + 6),
      (*((_QWORD *)this + 8) - *((_QWORD *)this + 6)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)this + 5);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)this + 4);
  if ( *((_QWORD *)this + 3) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)this + 3);
  }
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    std::_Ref_count_base::_Decwref(v6);
  }
}
