/*
 * XREFs of wil::ResultFromException__lambda_2d48a2cee78a2eead17f889c0f627c38___ @ 0x1800FB3B0
 * Callers:
 *     _lambda_773e7327a89b067f23058d22c168d4ca_::operator() @ 0x1800FA220 (_lambda_773e7327a89b067f23058d22c168d4ca_--operator().c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800FE390 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_2d48a2cee78a2eead17f889c0f627c38___(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 8);
  try
  {
    v3 = (__int64 *)Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(v2, v6);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      *(_QWORD **)a1,
      v3);
    v4 = v7;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
