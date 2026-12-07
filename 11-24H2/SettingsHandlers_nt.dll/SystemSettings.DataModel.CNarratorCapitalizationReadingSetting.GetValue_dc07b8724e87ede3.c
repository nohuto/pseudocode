/*
 * XREFs of ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?EnsureInitialized@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetValue(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *v4; // rcx
  int v5; // edi
  __int64 v6; // r14
  __int64 v7; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v12; // r8
  __int64 *v13; // rcx
  __int64 result; // rax
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(v4);
    v5 = 0;
    pvData = 0;
    pcbData = 4;
    v6 = *((_QWORD *)this + 11);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v8, v7, v9, v10);
    v12 = L"CapitalizationReading";
    if ( IsCurrentVoiceNeural )
    {
      v12 = L"NeuralCapitalizationSetting";
    }
    if ( !SHGetValueW(*(HKEY *)(v6 + 40), *(LPCWSTR *)(v6 + 48), v12, 0LL, &pvData, &pcbData) )
    {
      v5 = pvData;
    }
    *((_QWORD *)this + 41) = v5;
    v13 = &qword_180406B70[5 * v5];
    if ( (unsigned __int64)v13[3] > 7 )
    {
      v13 = (__int64 *)*v13;
    }
    result = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v13, a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x719,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v15);
  }
  return result;
}
