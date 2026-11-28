/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18022EE4C
 * Callers:
 *     __lambda_8e74cd273561b15a8d8b985ad84a422d_::operator()_::_1_::dtor$0 @ 0x1800E6AB7 (__lambda_8e74cd273561b15a8d8b985ad84a422d_--operator()_--_1_--dtor$0.c)
 *     __lambda_7d04e3db6859e950de4e47c96a996fe3_::operator()_::_1_::dtor$1 @ 0x18022F416 (__lambda_7d04e3db6859e950de4e47c96a996fe3_--operator()_--_1_--dtor$1.c)
 *     __lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()_::_1_::dtor$0 @ 0x18023942F (__lambda_b534361c50cb4958853f48f5e7b1e06a_--operator()_--_1_--dtor$0.c)
 *     __lambda_e93b07e05eb73953e8a67c4fda015070_::operator()_::_1_::dtor$0 @ 0x18023B3E2 (__lambda_e93b07e05eb73953e8a67c4fda015070_--operator()_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent_::_1_::dtor$0 @ 0x18028E5C6 (_InputDialMenuStateModel--_ProcessHideAnimationCompletedEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x18028EBE5 (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 32);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
