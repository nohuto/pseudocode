/*
 * XREFs of ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 * Callers:
 *     ?InsertAt@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAA?A_TAEBUhstring@winrt@@@Z
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z
 *     ??$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

volatile signed __int32 ***__fastcall std::vector<winrt::hstring>::emplace<winrt::hstring const &>(
        __int64 a1,
        volatile signed __int32 ***a2,
        volatile signed __int32 **a3,
        winrt::impl **a4)
{
  volatile signed __int32 **v4; // r14
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rdx
  volatile signed __int32 *v11[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = *(volatile signed __int32 ***)(a1 + 8);
  if ( v4 == *(volatile signed __int32 ***)(a1 + 16) )
  {
    *a2 = std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(
            (volatile signed __int32 ***)a1,
            a3,
            a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<winrt::hstring>::_Emplace_back_with_unused_capacity<winrt::hstring const &>(a1, a4);
    }
    else
    {
      winrt::hstring::hstring((winrt::hstring *)v11, a4);
      v8 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = v8;
      *(_QWORD *)(a1 + 8) += 8LL;
      std::_Move_backward_unchecked<winrt::hstring *,winrt::hstring *>(a3, v4 - 1, v4);
      if ( a3 != v11 )
      {
        v9 = v11[0];
        v11[0] = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, v9);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v11);
    }
    *a2 = a3;
  }
  return a2;
}
