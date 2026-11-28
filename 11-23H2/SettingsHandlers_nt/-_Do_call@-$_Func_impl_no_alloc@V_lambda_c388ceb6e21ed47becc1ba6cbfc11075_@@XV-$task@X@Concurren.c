/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800E7ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180035088 (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x1800E6050 (--$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrenc.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,void,Concurrency::task<void>>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[0] = *a2;
  v2[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  Concurrency::details::_WhenAllContinuationWrapper<unsigned char,_lambda_32e43162486300d13ccb75682b615c59_,void>(
    *(volatile signed __int64 **)(a1 + 8),
    (__int64)a2,
    (__int64)v2);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v2);
}
