/*
 * XREFs of ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x1800632AC
 * Callers:
 *     ?get_Current@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x180063240 (-get_Current@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEB.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800632E0 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??0hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x1805FC3B4 (--0hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 */

winrt::hstring *__fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::Current(
        __int64 a1,
        winrt::hstring *a2)
{
  const unsigned __int16 **v3; // rdx
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF

  v3 = *(const unsigned __int16 ***)(a1 + 32);
  if ( v3 == *(const unsigned __int16 ***)(a1 + 40) )
  {
    winrt::hresult_out_of_bounds::hresult_out_of_bounds((winrt::hresult_out_of_bounds *)pExceptionObject);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  winrt::hstring::hstring(a2, *v3);
  return a2;
}
