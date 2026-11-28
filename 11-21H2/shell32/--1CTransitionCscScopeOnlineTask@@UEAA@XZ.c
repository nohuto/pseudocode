/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ @ 0x180116ECC
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1 @ 0x1802BC211 (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$1.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$1 @ 0x1802BC34A (__QueryConnectionStateFromItem_--_1_--dtor$1.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$1 @ 0x1804BE3EA (_CscTransitionItemsOffline_--_1_--dtor$1.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$1 @ 0x1804BE6AB (_CscTransitionItemsOnline_--_1_--dtor$1.c)
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0 @ 0x1804BF679 (_CCscWorkOfflineTaskDialog--_TransitionItemOffline_--_1_--dtor$0.c)
 *     _CCscPropHelper::Query_::_1_::dtor$0 @ 0x1805B442A (_CCscPropHelper--Query_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
