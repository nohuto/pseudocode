/*
 * XREFs of ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x18060A624
 * Callers:
 *     ?InsertAt@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAX@Z @ 0x18060DD50 (-InsertAt@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstri.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x180276D18 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x18060A0C8 (--$_Emplace_reallocate@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 *     ??$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z @ 0x18060A1F8 (--$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z.c)
 */

struct winrt::impl::hstring_header *__fastcall std::vector<winrt::hstring>::emplace<winrt::hstring const &>(
        void ***a1,
        struct winrt::impl::hstring_header *a2,
        void **a3,
        winrt::impl **a4)
{
  void **v4; // r14
  winrt::impl *v8; // rcx
  void *v9; // rax
  struct winrt::impl::hstring_header *v10; // rdi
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
      *v4 = winrt::impl::duplicate_hstring(v8, a2);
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
      if ( a3 != (void **)&v12 )
      {
        v10 = v12;
        v12 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
        winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
        *a3 = v10;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v12);
    }
    *(_QWORD *)a2 = a3;
  }
  return a2;
}
