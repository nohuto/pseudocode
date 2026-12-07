/*
 * XREFs of ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ
 *     ?IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetAudioIcon(
        __int64 a1,
        _QWORD *a2)
{
  float v4; // xmm6_4
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // r8
  _WORD *v9; // rdx

  std::wstring::wstring(a2, word_1803473A0);
  v4 = (float)(int)SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(*(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240))
     / 100.0;
  if ( SystemSettings::DataModel::AccessibleAudioControlSettingState::IsMuted(
         *(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240),
         v5,
         v6,
         v7) )
  {
    v9 = &unk_18034739C;
  }
  else if ( v4 < 0.66000003 )
  {
    v9 = &unk_1803473A8;
    if ( v4 < 0.33000001 )
    {
      v9 = &unk_1803473A4;
    }
  }
  else
  {
    v9 = word_1803473A0;
  }
  std::wstring::assign(a2, v9, v8);
  return a2;
}
