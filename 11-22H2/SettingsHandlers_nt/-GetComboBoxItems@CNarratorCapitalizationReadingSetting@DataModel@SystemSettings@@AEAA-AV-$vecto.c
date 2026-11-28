/*
 * XREFs of ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ @ 0x18007A1F0
 * Callers:
 *     ?GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18007A9E0 (-GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUI.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18007D420 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z @ 0x180076070 (--$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@-$vector@UCInBoxATRegListItem@D.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007C080 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems(
        SystemSettings::DataModel::CNarratorVoicesSingleton *a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  void *v4; // r9
  SystemSettings::DataModel::CNarratorVoicesSingleton *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+58h] [rbp+10h]

  v7 = a2;
  v6 = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(a1) )
  {
    v3 = SystemSettings::DataModel::g_narratorVoicesSingleton;
    v4 = &unk_180385350;
  }
  else
  {
    v3 = (__int64 *)&unk_180385348;
    v4 = &unk_1803852D0;
  }
  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::insert<SystemSettings::DataModel::CInBoxATRegListItem const *,0>(
    a2,
    &v6,
    *a2,
    (__int64)v4,
    (__int64)v3);
  return a2;
}
