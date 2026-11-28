/*
 * XREFs of ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800D5D70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008BC14 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x1800CFA28 (--$NarratorCapitalizationReading@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800CFB08 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D29C0 (-EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA?AV?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@XZ @ 0x1800D3000 (-GetComboBoxItems@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAA-AV-$vecto.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D4BDC (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D68A4 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::SetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        SystemSettings::DataModel *a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v4; // rcx
  __int64 *v5; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v6; // rcx
  __int64 v7; // r13
  const unsigned __int16 *v8; // r8
  void **v9; // rsi
  void **v10; // rbx
  const WCHAR *v11; // rdx
  __int64 v12; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v13; // rcx
  __int64 v14; // r9
  const char *v15; // r9
  __int64 result; // rax
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v18; // r8
  unsigned __int32 v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // ebx
  void **v22; // [rsp+30h] [rbp-48h] BYREF
  void **v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PCWSTR pvData; // [rsp+80h] [rbp+8h] BYREF
  UINT32 length; // [rsp+90h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(v4);
    v5 = &qword_180406B70[5 * *((_QWORD *)this + 41)];
    if ( (unsigned __int64)v5[3] > 7 )
      v5 = (__int64 *)*v5;
    if ( !SystemSettings::DataModel::IsHstringEqual(
            a2,
            (const WCHAR *)v5,
            (const unsigned __int16 *)(5LL * *((_QWORD *)this + 41))) )
    {
      v7 = *((_QWORD *)this + 11);
      SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetComboBoxItems(v6, (__int64)&v22);
      v9 = v23;
      v10 = v22;
      if ( v22 == v23 )
        goto LABEL_11;
      do
      {
        v11 = (const WCHAR *)v10;
        if ( (unsigned __int64)v10[3] > 7 )
          v11 = (const WCHAR *)*v10;
        if ( SystemSettings::DataModel::IsHstringEqual(a2, v11, v8) )
          break;
        v10 += 5;
      }
      while ( v10 != v9 );
      if ( v10 == v23 )
      {
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6E2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)0x8000FFFFLL);
        if ( v22 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v22, v23);
          std::_Deallocate<16,0>(v22, 8 * ((v24 - (__int64)v22) >> 3));
        }
        return 2147549183LL;
      }
      LODWORD(pvData) = *((_DWORD *)v10 + 8);
      *((_QWORD *)this + 41) = (unsigned int)pvData;
      IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(
                               v13,
                               v12,
                               (__int64)v8,
                               v14);
      v18 = L"NeuralCapitalizationSetting";
      if ( !IsCurrentVoiceNeural )
        v18 = L"CapitalizationReading";
      v19 = SHSetValueW(*(HKEY *)(v7 + 40), *(LPCWSTR *)(v7 + 48), v18, 4u, &pvData, 4u);
      if ( v19 )
      {
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1776LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                (const char *)v19);
        if ( v22 )
        {
          std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v22, v23);
          std::_Deallocate<16,0>(v22, 8 * ((v24 - (__int64)v22) >> 3));
        }
        return v21;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v20);
      if ( v22 )
      {
        std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v22, v23);
        std::_Deallocate<16,0>(v22, 8 * ((v24 - (__int64)v22) >> 3));
      }
    }
    length = 0;
    pvData = WindowsGetStringRawBuffer((HSTRING)a2, &length);
    AccessibilitySettingsTelemetry::NarratorCapitalizationReading<unsigned short const * &>(&pvData);
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility((SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32));
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(pvData) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x6FD,
                        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                        v15);
    return (unsigned int)pvData;
  }
  return result;
}
