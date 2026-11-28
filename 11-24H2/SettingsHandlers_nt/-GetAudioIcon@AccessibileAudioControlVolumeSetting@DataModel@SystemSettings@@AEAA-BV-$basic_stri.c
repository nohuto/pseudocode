/*
 * XREFs of ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006C074
 * Callers:
 *     ?GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C480 (-GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x18006C3A4 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ @ 0x18006CC38 (-IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetAudioIcon(
        __int64 a1,
        _QWORD *a2)
{
  float v4; // xmm6_4
  __int64 v5; // r8
  _WORD *v6; // rdx

  std::wstring::wstring(a2, word_1803473A0);
  v4 = (float)(int)SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(*(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240))
     / 100.0;
  if ( SystemSettings::DataModel::AccessibleAudioControlSettingState::IsMuted(*(SystemSettings::DataModel::AccessibleAudioControlSettingState **)(a1 + 240)) )
  {
    v6 = &unk_18034739C;
  }
  else if ( v4 < 0.66000003 )
  {
    v6 = &unk_1803473A8;
    if ( v4 < 0.33000001 )
      v6 = &unk_1803473A4;
  }
  else
  {
    v6 = word_1803473A0;
  }
  std::wstring::assign(a2, v6, v5);
  return a2;
}
