/*
 * XREFs of _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$2 @ 0x1802632C7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075384 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ??$_Move_unchecked@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@00@Z @ 0x180075934 (--$_Move_unchecked@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@@std@@YAPEAUCInBoxA.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075CFC (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // rbx

  v3 = a2[19];
  v4 = a2[17];
  std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(v4 + 40 * v3, v4 + 80 * v3, v4);
  v5 = v4 + 40 * v3;
  v6 = v4 + 80 * v3;
  v7 = (__int64 *)a2[16];
  std::_Move_unchecked<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *>(
    v6,
    *v7,
    v5);
  v8 = a2[4];
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v8, *v7);
  *v7 = v8;
  throw;
}
