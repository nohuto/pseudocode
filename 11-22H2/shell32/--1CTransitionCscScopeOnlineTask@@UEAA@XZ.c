/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ @ 0x18010AE7C
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1 @ 0x18031474C (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$1.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$1 @ 0x180314886 (__QueryConnectionStateFromItem_--_1_--dtor$1.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$1 @ 0x180540C8A (_CscTransitionItemsOffline_--_1_--dtor$1.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$1 @ 0x180540F4B (_CscTransitionItemsOnline_--_1_--dtor$1.c)
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0 @ 0x180541F29 (_CCscWorkOfflineTaskDialog--_TransitionItemOffline_--_1_--dtor$0.c)
 *     _CCscPropHelper::Query_::_1_::dtor$0 @ 0x18066219A (_CCscPropHelper--Query_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
