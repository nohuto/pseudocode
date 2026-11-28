/*
 * XREFs of ??1?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800D0A30
 * Callers:
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems_::_1_::dtor$0 @ 0x1802BB38D (_SystemSettings--DataModel--CNarratorCapitalizationReadingSetting--GetComboBoxItems_--_1_--dtor$.c)
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetPossibleValues_::_1_::dtor$1 @ 0x1802BB441 (_SystemSettings--DataModel--CNarratorCapitalizationReadingSetting--GetPossibleValue_ea_1802BB441.c)
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::SetValue_::_1_::dtor$0 @ 0x1802BB727 (_SystemSettings--DataModel--CNarratorCapitalizationReadingSetting--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800CFB08 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 */

void __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::~vector<SystemSettings::DataModel::CInBoxATRegListItem>(
        __int64 a1)
{
  void **v2; // rcx

  v2 = *(void ***)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v2, *(void ***)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
