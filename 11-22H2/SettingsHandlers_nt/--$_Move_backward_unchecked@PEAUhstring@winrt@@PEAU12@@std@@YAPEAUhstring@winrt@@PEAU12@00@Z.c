/*
 * XREFs of ??$_Move_backward_unchecked@PEAUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEAU12@00@Z @ 0x18010401C
 * Callers:
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x1801044C8 (--$emplace@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@.c)
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1801013B8 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 */

__int64 __fastcall std::_Move_backward_unchecked<winrt::hstring *,winrt::hstring *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v5; // rbx
  __int64 *v6; // rbp
  __int64 v7; // rdx

  if ( a2 != a1 )
  {
    v5 = a2 - 1;
    do
    {
      a3 -= 8LL;
      v6 = v5;
      if ( (__int64 *)a3 != v5 )
      {
        v7 = *v5;
        *v5 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(a3, v7);
      }
      --v5;
    }
    while ( v6 != a1 );
  }
  return a3;
}
