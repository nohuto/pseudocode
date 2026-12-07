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
  __int64 v5; // r14
  __int64 v6; // rdx
  SystemSettings::DataModel::CNarratorVoicesSingleton *v7; // rcx
  HKEY v8; // r8
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v10; // r8
  int v11; // ebx
  char *v12; // rcx
  __int64 result; // rax
  const char *v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this - 32);
  try
  {
    SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::EnsureInitialized(v4);
    pcbData = 4;
    v5 = *((_QWORD *)this + 11);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v7, v6, v8);
    v10 = L"NeuralCapitalizationSetting";
    v11 = 0;
    if ( !IsCurrentVoiceNeural )
    {
      v10 = L"CapitalizationReading";
    }
    if ( !SHGetValueW(*(HKEY *)(v5 + 40), *(LPCWSTR *)(v5 + 48), v10, 0LL, &pvData, &pcbData) )
    {
      v11 = pvData;
    }
    *((_QWORD *)this + 41) = v11;
    v12 = (char *)&unk_1803852D0 + 40 * v11;
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
    {
      v12 = *(char **)v12;
    }
    result = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v12, a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v14);
  }
  return result;
}
