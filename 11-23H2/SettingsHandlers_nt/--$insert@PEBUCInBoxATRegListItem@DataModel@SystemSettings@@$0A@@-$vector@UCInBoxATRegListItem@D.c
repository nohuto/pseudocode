/*
 * XREFs of ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z @ 0x180076070
 * Callers:
 *     ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ @ 0x18007A1F0 (-GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA-AV-$vecto.c)
 * Callees:
 *     ??$_Insert_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x1800756A0 (--$_Insert_range@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegListIte.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::insert<SystemSettings::DataModel::CInBoxATRegListItem const *,0>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v6; // rbx
  _QWORD *result; // rax

  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a3 - *a1) >> 3);
  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Insert_range<SystemSettings::DataModel::CInBoxATRegListItem const *>(
    a1,
    a3,
    a4,
    a5);
  result = a2;
  *a2 = *a1 + 40 * v6;
  return result;
}
