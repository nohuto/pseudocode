/*
 * XREFs of wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___ @ 0x1802E2FCC
 * Callers:
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802E3214 (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AA4A8 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 8);
  try
  {
    v3 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(v2, &v6);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      *(_QWORD **)a1,
      v3);
    v4 = v7;
    if ( v7 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
