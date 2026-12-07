/*
 * XREFs of ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 * Callers:
 *     ?InsertAt@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z
 *     ??$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     __security_check_cookie
 */

struct winrt::impl::hstring_header *__fastcall std::vector<winrt::hstring>::emplace<winrt::hstring const &>(
        volatile signed __int32 ***a1,
        struct winrt::impl::hstring_header *a2,
        volatile signed __int32 **a3,
        winrt::impl **a4)
{
  volatile signed __int32 **v4; // r14
  winrt::impl *v8; // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rdi
  struct winrt::impl::hstring_header *v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    *(_QWORD *)a2 = std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(a1, a3, a4);
  }
  else
  {
    v8 = *a4;
    if ( a3 == v4 )
    {
      *v4 = (volatile signed __int32 *)winrt::impl::duplicate_hstring(v8, a2);
      ++a1[1];
    }
    else
    {
      v12 = winrt::impl::duplicate_hstring(v8, a2);
      v9 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = v9;
      ++a1[1];
      std::_Move_backward_unchecked<winrt::hstring *,winrt::hstring *>(a3, v4 - 1, v4);
      if ( a3 != (volatile signed __int32 **)&v12 )
      {
        v10 = (volatile signed __int32 *)v12;
        v12 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
        winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
        *a3 = v10;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v12);
    }
    *(_QWORD *)a2 = a3;
  }
  return a2;
}
