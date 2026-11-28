/*
 * XREFs of ?Append@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z @ 0x18060A880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x180276CC8 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x1806096C8 (--$_Emplace_reallocate@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::Append(
        __int64 a1,
        winrt::impl *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  winrt::impl *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v2 = (a1 - 16) & -(__int64)(a1 != 0);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 40));
  v3 = v2 & -(__int64)(v2 != -40);
  v4 = *(_QWORD **)(v3 + 0x38);
  if ( v4 == *(_QWORD **)(v3 + 0x40) )
  {
    std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(
      (void ***)(v3 + 48),
      *(void ***)(v3 + 56),
      &v6);
  }
  else
  {
    *v4 = winrt::impl::duplicate_hstring(a2, a2);
    *(_QWORD *)(v3 + 56) += 8LL;
  }
  return 0LL;
}
