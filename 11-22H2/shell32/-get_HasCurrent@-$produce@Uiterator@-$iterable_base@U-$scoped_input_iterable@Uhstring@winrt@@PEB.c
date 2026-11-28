/*
 * XREFs of ?get_HasCurrent@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x180069530
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     ??0hresult_illegal_method_call@winrt@@QEAA@XZ @ 0x18056A68C (--0hresult_illegal_method_call@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::get_HasCurrent(
        __int64 a1,
        bool *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 8;
  if ( !a1 )
    v3 = 24LL;
  if ( *(_BYTE *)(*(_QWORD *)v3 + 24LL) )
  {
    winrt::hresult_illegal_method_call::hresult_illegal_method_call((winrt::hresult_illegal_method_call *)pExceptionObject);
    throw (winrt::hresult_illegal_method_call *)pExceptionObject;
  }
  v4 = a1 + 24;
  if ( !a1 )
    v4 = 40LL;
  v5 = a1 + 16;
  if ( !a1 )
    v5 = 32LL;
  *a2 = *(_QWORD *)v5 != *(_QWORD *)v4;
  return 0LL;
}
