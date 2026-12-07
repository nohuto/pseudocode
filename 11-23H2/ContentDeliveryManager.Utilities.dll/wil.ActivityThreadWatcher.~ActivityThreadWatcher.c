/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ
 * Callers:
 *     __lambda_4f27881777b3828299edd9a0e9cb6746_::operator()_::_1_::dtor$1
 *     _lambda_4f27881777b3828299edd9a0e9cb6746_::operator()
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ActivityThreadWatcher *)((char *)this + 32));
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
