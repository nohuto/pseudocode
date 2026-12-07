/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1
 *     __QueryConnectionStateFromItem_::_1_::dtor$1
 *     _CCscPropHelper::Query_::_1_::dtor$0
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0
 *     _CscTransitionItemsOffline_::_1_::dtor$1
 *     _CscTransitionItemsOnline_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
