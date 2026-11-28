/*
 * XREFs of ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18018A81C
 * Callers:
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x1801884A0 (--0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z.c)
 *     ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x18024B9A4 (--$_Range_construct_or_tidy@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@w.c)
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x18024E024 (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@AEAAIU?$array_view@Uhstring@winrt@@@3@Urandom_access_iterator_tag@std@@@Z @ 0x18024F450 (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 * Callees:
 *     <none>
 */

struct winrt::impl::hstring_header *__fastcall winrt::impl::duplicate_hstring(
        winrt::impl *this,
        struct winrt::impl::hstring_header *a2)
{
  if ( !this )
    return 0LL;
  if ( (*(_BYTE *)this & 1) != 0 )
    return winrt::impl::create_hstring_on_heap(
             *((winrt::impl **)this + 2),
             (const wchar_t *)*((unsigned int *)this + 1));
  _InterlockedExchangeAdd((volatile signed __int32 *)this + 6, 1u);
  return this;
}
