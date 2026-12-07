/*
 * XREFs of wil::details::functor_wrapper_other__lambda_a111f9909dcb1fbe287f852ebd02ec50__&_std::shared_ptr_CreativeFramework::Actions::PinWebsiteToTaskbarService___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@QEAA@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _lambda_a111f9909dcb1fbe287f852ebd02ec50_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other__lambda_a111f9909dcb1fbe287f852ebd02ec50____std::shared_ptr_CreativeFramework::Actions::PinWebsiteToTaskbarService___::Run(
        __int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-20h]
  __int16 v11; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+38h] [rbp-10h]

  v2 = (__int64 *)lambda_a111f9909dcb1fbe287f852ebd02ec50_::operator()(*(__int64 ****)(a1 + 8), &v11);
  v4 = std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>(
         &v9,
         v2,
         v3,
         *(_QWORD *)(a1 + 16));
  v5 = v4[1];
  v4[1] = v6[1];
  v6[1] = v5;
  v7 = *v4;
  *v4 = *v6;
  *v6 = v7;
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  return 0LL;
}
