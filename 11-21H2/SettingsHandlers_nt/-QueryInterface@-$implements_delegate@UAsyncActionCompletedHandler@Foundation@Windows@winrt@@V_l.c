/*
 * XREFs of ?QueryInterface@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x18012DAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z @ 0x18012A9CC (--0marshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_cc934bcfcfb2415fd654dddf326e340e_>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 result; // rax
  void *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax

  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::AsyncActionCompletedHandler>
    && a2[1] == 0xE70AB20FD9B1E68BuLL
    || *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> && a2[1] == 0x46000000000000C0LL
    || *a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> && a2[1] == 0x905B8FCA64EEFFC0uLL )
  {
    *a3 = a1;
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 1u);
    return 0LL;
  }
  if ( *a2 == winrt::impl::guid_v<winrt::impl::IMarshal> && a2[1] == 0x46000000000000C0LL )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = 0;
    if ( v6 )
    {
      v8 = `winrt::impl::make_marshaler'::`2'::marshaler::marshaler((__int64)v6, a1);
      *a3 = v8;
      if ( v8 )
        return v7;
    }
    else
    {
      *a3 = 0LL;
    }
    return (unsigned int)-2147024882;
  }
  result = 2147500034LL;
  *a3 = 0LL;
  return result;
}
