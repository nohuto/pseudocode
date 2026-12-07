/*
 * XREFs of ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::GetValue(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v8; // r8
  bool v9; // zf
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(this);
  pvData = 0;
  v2 = *((_QWORD *)this + 11);
  pcbData = 4;
  IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v4, v3, v5, v6);
  v8 = L"NeuralSpeechSpeed";
  if ( !IsCurrentVoiceNeural )
  {
    v8 = L"SpeechSpeed";
  }
  v9 = SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), v8, 0LL, &pvData, &pcbData) == 0;
  result = pvData;
  if ( !v9 )
  {
    result = *(unsigned int *)(v2 + 32);
  }
  *((_DWORD *)this + 68) = result;
  return result;
}
