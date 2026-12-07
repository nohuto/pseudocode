/*
 * XREFs of ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ
 *     ?IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
char *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetAudioIcon(__int64 a1, char *a2)
{
  float v4; // xmm6_4
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  _WORD *v8; // rdx

  std::wstring::wstring((__int64)a2, word_1802D18DC);
  v4 = (float)(int)SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(*(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240))
     / 100.0;
  if ( SystemSettings::DataModel::AccessibleAudioControlSettingState::IsMuted(
         *(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240),
         v5,
         v6,
         v7) )
  {
    v8 = &unk_1802D18E0;
  }
  else if ( v4 < 0.66000003 )
  {
    v8 = &unk_1802D18E4;
    if ( v4 < 0.33000001 )
    {
      v8 = &unk_1802D18E8;
    }
  }
  else
  {
    v8 = word_1802D18DC;
  }
  std::wstring::assign(a2, v8, 1uLL);
  return a2;
}
