/*
 * XREFs of ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800C9DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800CA6B8 (-IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CCDDC (-_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::GetValue(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this)
{
  __int64 v2; // rdi
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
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
  IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(v3);
  v5 = (const WCHAR *)L"NeuralSpeechSpeed";
  if ( !IsCurrentVoiceNeural )
    v5 = L"SpeechSpeed";
  v6 = SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), v5, 0LL, &pvData, &pcbData) == 0;
  result = pvData;
  if ( !v6 )
    result = *(unsigned int *)(v2 + 32);
  *((_DWORD *)this + 68) = result;
  return result;
}
