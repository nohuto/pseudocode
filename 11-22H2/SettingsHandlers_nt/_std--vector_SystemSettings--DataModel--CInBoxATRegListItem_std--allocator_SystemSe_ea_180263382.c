/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$4 @ 0x180263382
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075384 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075CFC (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_4(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rbx

  v3 = (__int64 *)a2[16];
  std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(a2[19], *v3, a2[17]);
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2[19], *v3);
  *v3 = a2[4];
  throw;
}
