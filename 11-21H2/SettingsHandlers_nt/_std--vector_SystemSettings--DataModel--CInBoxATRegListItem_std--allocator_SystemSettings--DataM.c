/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const_&__::_1_::catch$1 @ 0x18023CBE2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@0@Z @ 0x180080D88 (-_Destroy@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 *     ?deallocate@?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@QEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x180080D9C (-deallocate@-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@QEAAXQEAUCInBoxATRe.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Destroy(a1, *(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 32));
  std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(
    v3,
    *(char **)(a2 + 40),
    *(_QWORD *)(a2 + 120));
  throw;
}
