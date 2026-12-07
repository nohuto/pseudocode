/*
 * XREFs of ?erase@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@2@@Z
 * Callers:
 *     ?RemoveAt@?$vector_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@@winrt@@QEAAXI@Z
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

volatile signed __int32 ***__fastcall std::vector<winrt::hstring>::erase(
        __int64 a1,
        volatile signed __int32 ***a2,
        volatile signed __int32 **a3)
{
  volatile signed __int32 **v3; // r15
  volatile signed __int32 **v4; // rdi
  volatile signed __int32 **v8; // rsi
  volatile signed __int32 *v9; // rdx
  volatile signed __int32 ***result; // rax

  v3 = *(volatile signed __int32 ***)(a1 + 8);
  v4 = a3 + 1;
  if ( a3 + 1 != v3 )
  {
    v8 = a3;
    do
    {
      if ( v8 != v4 )
      {
        v9 = *v4;
        *v4 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(v8, v9);
      }
      ++v4;
      ++v8;
    }
    while ( v4 != v3 );
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(*(_QWORD *)(a1 + 8) - 8LL));
  *(_QWORD *)(a1 + 8) -= 8LL;
  result = a2;
  *a2 = a3;
  return result;
}
