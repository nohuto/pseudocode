/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ
 * Callers:
 *     ??R_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     __lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator()_::_1_::dtor$1
 *     __lambda_71ae74f74888d637c85562ef224bc48a_::operator()_::_1_::dtor$0
 *     __lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()_::_1_::dtor$0
 *     __lambda_b77313e954014d84b78f3886c1783ac6_::operator()_::_1_::dtor$0
 *     _InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent_::_1_::dtor$0
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator()
 *     _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator()
 *     _lambda_71ae74f74888d637c85562ef224bc48a_::operator()
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator()
 *     CoCreateCOMTaskServerObject
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 32);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
