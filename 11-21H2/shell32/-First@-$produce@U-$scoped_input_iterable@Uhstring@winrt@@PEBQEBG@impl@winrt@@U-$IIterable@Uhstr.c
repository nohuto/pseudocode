/*
 * XREFs of ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1800335D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$make@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@PEAU?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@3@@winrt@@YA?AU?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@0@$$QEAPEAU?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@0@@Z @ 0x180033644 (--$make@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x180210A48 (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::First(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  v4 = a1 - 16;
  v5 = a1 + 8;
  if ( !a1 )
    v5 = 24LL;
  if ( *(_BYTE *)v5 )
  {
    winrt::hresult_error::hresult_error(pExceptionObject, 2147483662LL);
    throw (winrt::hresult_illegal_method_call *)pExceptionObject;
  }
  if ( !a1 )
  {
    v4 = 0LL;
    goto LABEL_6;
  }
  if ( a1 != -9 )
LABEL_6:
    v3 = v4;
  v8 = v3;
  winrt::make<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *> *>(
    &v9,
    &v8);
  *a2 = v9;
  return 0LL;
}
