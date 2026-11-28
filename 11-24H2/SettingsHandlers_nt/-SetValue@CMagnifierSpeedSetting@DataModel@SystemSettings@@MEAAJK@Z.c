/*
 * XREFs of ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800CC6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800CA6B8 (-IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::SetValue(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this,
        __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rbx
  bool IsCurrentVoiceNeural; // al
  const WCHAR *v6; // r8
  LSTATUS v7; // eax
  unsigned int v8; // r8d
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v3 = 1;
  if ( !*((_BYTE *)this + 276) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CMagnifierSpeedSetting *))(*(_QWORD *)this + 264LL))(this);
    a2 = pvData;
  }
  if ( *((_DWORD *)this + 68) != (_DWORD)a2 )
  {
    v4 = *((_QWORD *)this + 11);
    IsCurrentVoiceNeural = SystemSettings::DataModel::CMagnifierVoicesSingleton::IsCurrentVoiceNeural(this, a2);
    v6 = (const WCHAR *)L"NeuralSpeechSpeed";
    if ( !IsCurrentVoiceNeural )
      v6 = L"SpeechSpeed";
    v7 = SHSetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), v6, 4u, &pvData, 4u);
    v3 = v7;
    if ( v7 )
    {
      if ( v7 > 0 )
        return (unsigned __int16)v7 | 0x80070000;
    }
    else
    {
      *((_DWORD *)this + 68) = pvData;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v8);
    }
  }
  return v3;
}
