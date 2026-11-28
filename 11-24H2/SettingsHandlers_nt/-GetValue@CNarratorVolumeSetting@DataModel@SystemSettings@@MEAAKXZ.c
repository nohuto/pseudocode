/*
 * XREFs of ?GetValue@CNarratorVolumeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800D4470
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CCDDC (-_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D4BDC (-IsCurrentVoiceNeural@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVolumeSetting::GetValue(
        SystemSettings::DataModel::CNarratorVolumeSetting *this)
{
  __int64 v2; // rdi
  SystemSettings::DataModel::CNarratorVoicesSingleton *v3; // rcx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v5; // r8
  bool v6; // zf
  __int64 result; // rax
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(this);
  pvData = 0;
  v2 = *((_QWORD *)this + 11);
  pcbData = 4;
  IsCurrentVoiceNeural = SystemSettings::DataModel::CNarratorVoicesSingleton::IsCurrentVoiceNeural(v3);
  v5 = (const WCHAR *)L"NeuralSpeechVolume";
  if ( !IsCurrentVoiceNeural )
    v5 = L"SpeechVolume";
  v6 = SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), v5, 0LL, &pvData, &pcbData) == 0;
  result = pvData;
  if ( !v6 )
    result = *(unsigned int *)(v2 + 32);
  *((_DWORD *)this + 68) = result;
  return result;
}
