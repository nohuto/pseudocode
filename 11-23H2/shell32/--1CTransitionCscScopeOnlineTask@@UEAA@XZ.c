/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UEAA@XZ @ 0x18010B52C
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$1 @ 0x180313F5C (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$1.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$1 @ 0x180314096 (__QueryConnectionStateFromItem_--_1_--dtor$1.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$1 @ 0x1805405EA (_CscTransitionItemsOffline_--_1_--dtor$1.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$1 @ 0x1805408AB (_CscTransitionItemsOnline_--_1_--dtor$1.c)
 *     _CCscWorkOfflineTaskDialog::_TransitionItemOffline_::_1_::dtor$0 @ 0x180541889 (_CCscWorkOfflineTaskDialog--_TransitionItemOffline_--_1_--dtor$0.c)
 *     _CCscPropHelper::Query_::_1_::dtor$0 @ 0x18066175A (_CCscPropHelper--Query_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
