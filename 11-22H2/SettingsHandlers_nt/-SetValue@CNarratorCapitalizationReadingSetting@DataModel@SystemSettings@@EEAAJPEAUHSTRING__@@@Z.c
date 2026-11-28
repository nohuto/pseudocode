/*
 * XREFs of ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18007D420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004A90C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x180074C94 (--$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x180075384 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_2b994ac7daf34f964afce388c19adb67___ @ 0x180075FA8 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_SystemSettings--Dat.c)
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800798C0 (-EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ @ 0x18007A1F0 (-GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA-AV-$vecto.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18007C080 (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007DFD8 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::SetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        HSTRING a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v3; // rcx
  const unsigned __int16 *v4; // r8
  char *v5; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 result; // rax
  SystemSettings::DataModel::CNarratorVoicesSingleton *v12; // rcx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v14; // r8
  unsigned __int32 v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // ebx
  void *v18; // [rsp+30h] [rbp-38h] BYREF
  const unsigned __int16 *v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PCWSTR pvData; // [rsp+70h] [rbp+8h] BYREF
  HSTRING string; // [rsp+78h] [rbp+10h] BYREF
  UINT32 length; // [rsp+80h] [rbp+18h] BYREF
  __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  string = a2;
  v3 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(v3);
    v5 = (char *)&unk_1803852D0 + 40 * *((_QWORD *)this + 41);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(char **)v5;
    if ( !SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)string, (const WCHAR *)v5, v4) )
    {
      v7 = *((_QWORD *)this + 11);
      SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems(v6, (__int64 *)&v18);
      std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_2b994ac7daf34f964afce388c19adb67___(
        &v25,
        (__int64)v18,
        v19,
        (SystemSettings::DataModel **)&string);
      if ( (const unsigned __int16 *)v25 == v19 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x723,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)0x8000FFFFLL);
        if ( v18 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
            (__int64)v18,
            (__int64)v19);
          std::_Deallocate<16,0>(v18, 8 * ((v20 - (__int64)v18) >> 3));
        }
        return 2147549183LL;
      }
      LODWORD(pvData) = *(_DWORD *)(v25 + 32);
      v12 = (SystemSettings::DataModel::CNarratorVoicesSingleton *)(unsigned int)pvData;
      *((_QWORD *)this + 41) = (unsigned int)pvData;
      IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v12, v8, v9);
      v14 = (const WCHAR *)L"NeuralCapitalizationSetting";
      if ( !IsCurrentVoiceNeural )
        v14 = L"CapitalizationReading";
      v15 = SHSetValueW(*(HKEY *)(v7 + 40), *(LPCWSTR *)(v7 + 48), v14, 4u, &pvData, 4u);
      if ( v15 )
      {
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1841LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                (const char *)v15);
        if ( v18 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
            (__int64)v18,
            (__int64)v19);
          std::_Deallocate<16,0>(v18, 8 * ((v20 - (__int64)v18) >> 3));
        }
        return v17;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v16);
      if ( v18 )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>((__int64)v18, (__int64)v19);
        std::_Deallocate<16,0>(v18, 8 * ((v20 - (__int64)v18) >> 3));
      }
    }
    length = 0;
    pvData = WindowsGetStringRawBuffer(string, &length);
    AccessibilitySettingsTelemetry::NarratorCapitalizationReading<unsigned short const * &>((__int64 *)&pvData);
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility((SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x73E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v10);
  }
  return result;
}
