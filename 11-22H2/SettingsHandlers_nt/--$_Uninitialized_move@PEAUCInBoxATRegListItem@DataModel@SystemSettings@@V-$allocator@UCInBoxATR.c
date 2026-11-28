/*
 * XREFs of ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075CFC
 * Callers:
 *     ??$_Insert_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1800756A0 (--$_Insert_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegListIte.c)
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18007FFC0 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$2 @ 0x1802632C7 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSe_ea_1802632C7.c)
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$4 @ 0x180263382 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSe_ea_180263382.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075384 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 */

__int64 __fastcall std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a3 - a1;
    v5 = a1 + 24;
    do
    {
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)(v4 + v5 - 8) = 0LL;
      *(_QWORD *)(v5 + v4) = 0LL;
      *(_OWORD *)v3 = *(_OWORD *)(v5 - 24);
      *(_OWORD *)(v3 + 16) = *(_OWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      v3 += 40LL;
      *(_QWORD *)v5 = 7LL;
      *(_WORD *)(v5 - 24) = 0;
      *(_DWORD *)(v4 + v5 + 8) = *(_DWORD *)(v5 + 8);
      *(_BYTE *)(v4 + v5 + 12) = *(_BYTE *)(v5 + 12);
      v5 += 40LL;
    }
    while ( v5 - 24 != a2 );
  }
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v3, v3);
  return v3;
}
