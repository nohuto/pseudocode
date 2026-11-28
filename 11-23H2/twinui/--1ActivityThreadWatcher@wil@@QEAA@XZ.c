/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180245F34
 * Callers:
 *     _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator() @ 0x1800BBB80 (_lambda_43d1a2e1d87b1d490dc0948c398e4f80_--operator().c)
 *     __lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator()_::_1_::dtor$1 @ 0x1800BBF46 (__lambda_43d1a2e1d87b1d490dc0948c398e4f80_--operator()_--_1_--dtor$1.c)
 *     _lambda_71ae74f74888d637c85562ef224bc48a_::operator() @ 0x1800BC6A8 (_lambda_71ae74f74888d637c85562ef224bc48a_--operator().c)
 *     __lambda_71ae74f74888d637c85562ef224bc48a_::operator()_::_1_::dtor$0 @ 0x1800BC870 (__lambda_71ae74f74888d637c85562ef224bc48a_--operator()_--_1_--dtor$0.c)
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator() @ 0x1800BC984 (_lambda_b77313e954014d84b78f3886c1783ac6_--operator().c)
 *     __lambda_b77313e954014d84b78f3886c1783ac6_::operator()_::_1_::dtor$0 @ 0x1800BCAC4 (__lambda_b77313e954014d84b78f3886c1783ac6_--operator()_--_1_--dtor$0.c)
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator() @ 0x1802506D0 (_lambda_b534361c50cb4958853f48f5e7b1e06a_--operator().c)
 *     __lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()_::_1_::dtor$0 @ 0x180250882 (__lambda_b534361c50cb4958853f48f5e7b1e06a_--operator()_--_1_--dtor$0.c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A5544 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent_::_1_::dtor$0 @ 0x1802A563A (_InputDialMenuStateModel--_ProcessHideAnimationCompletedEvent_--_1_--dtor$0.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A5BB0 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x1802A5D08 (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 *     ??R_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ @ 0x18039F76C (--R_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ.c)
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator() @ 0x1803B62D4 (_lambda_0a33dfeb404f38771072bb9753640dab_--operator().c)
 *     CoCreateCOMTaskServerObject @ 0x18043D300 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 32);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
