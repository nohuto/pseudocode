/*
 * XREFs of ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ @ 0x1800D3000
 * Callers:
 *     ?GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800D3860 (-GetPossibleValues@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAJPEAPEAUI.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800D5D70 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@1@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@1@Z @ 0x1800D0044 (--$insert@PEBUCInBoxATRegListItem@DataModel@SystemSettings@@$0A@@-$vector@UCInBoxATRegListItem@D.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D4BDC (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems(
        SystemSettings::DataModel::CNarratorVoicesSingleton *a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 *v4; // r9
  SystemSettings::DataModel::CNarratorVoicesSingleton *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h]

  v7 = a2;
  v6 = a1;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(a1) )
  {
    v3 = &g_header_init_tip_initialize_exceptions;
    v4 = &qword_180406BF0;
  }
  else
  {
    v3 = &unk_180406BE8;
    v4 = &qword_180406B70;
  }
  std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::insert<SystemSettings::DataModel::CInBoxATRegListItem const *,0>(
    (void ***)a2,
    &v6,
    *(void ***)a2,
    (__int64)v4,
    (__int64)v3);
  return a2;
}
