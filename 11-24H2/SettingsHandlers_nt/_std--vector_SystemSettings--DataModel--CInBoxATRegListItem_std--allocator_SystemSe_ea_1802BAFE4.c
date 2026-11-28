/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$1 @ 0x1802BAFE4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800CFB08 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_counted_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_1(
        __int64 a1,
        _QWORD *a2)
{
  void **v2; // rbx
  void ***v3; // rdi

  v2 = (void **)a2[15];
  v3 = (void ***)a2[14];
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(&v2[5 * a2[17]], *v3);
  *v3 = v2;
  throw;
}
