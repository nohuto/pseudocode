/*
 * XREFs of ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18024F250
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     ??$make@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@PEAU?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@3@@winrt@@YA?AU?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@0@$$QEAPEAU?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@0@@Z @ 0x18024BDC8 (--$make@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x18024C0D4 (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::First(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = a1 - 16;
  v4 = a1 + 8;
  if ( !a1 )
    v4 = 24LL;
  try
  {
    if ( *(_BYTE *)v4 )
    {
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, 0x8000000E);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    if ( !a1 || a1 == -9 )
      v3 = 0LL;
    v9 = v3;
    winrt::make<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>> *>(
      &v8,
      &v9);
    v5 = v8;
    v8 = 0LL;
    *a2 = v5;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
