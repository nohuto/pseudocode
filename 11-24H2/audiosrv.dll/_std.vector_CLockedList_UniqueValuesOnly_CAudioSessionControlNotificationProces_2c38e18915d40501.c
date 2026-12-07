/*
 * XREFs of _std::vector_CLockedList_UniqueValuesOnly_CAudioSessionControlNotificationProcess_0_::LockedListEntry_std::allocator_CLockedList_UniqueValuesOnly_CAudioSessionControlNotificationProcess_0_::LockedListEntry___::_Emplace_reallocate_CAudioSessionControlNotificationProcess_&_int__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@std@@QEAAXQEAV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@2@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_CLockedList_UniqueValuesOnly_CAudioSessionControlNotificationProcess_0_::LockedListEntry_std::allocator_CLockedList_UniqueValuesOnly_CAudioSessionControlNotificationProcess_0_::LockedListEntry___::_Emplace_reallocate_CAudioSessionControlNotificationProcess___int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::unique_ptr<_ConnectorInfo>>::deallocate(a1, *(char **)(a2 + 104), *(_QWORD *)(a2 + 96));
  throw;
}
