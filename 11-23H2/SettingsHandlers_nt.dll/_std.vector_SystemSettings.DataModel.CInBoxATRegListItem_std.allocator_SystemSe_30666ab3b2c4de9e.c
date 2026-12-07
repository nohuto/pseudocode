/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rbx

  v3 = (__int64 *)a2[16];
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2[19], *v3);
  *v3 = a2[17];
  throw;
}
