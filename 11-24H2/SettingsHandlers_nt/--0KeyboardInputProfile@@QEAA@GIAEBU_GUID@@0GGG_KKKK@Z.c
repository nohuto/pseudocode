/*
 * XREFs of ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z @ 0x1802A05C0
 * Callers:
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x180299758 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802999B0 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18029A4F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_Inp_ea_18029A4F4.c)
 *     ?ValidateHotKey@input_profile_settings@@YAKK@Z @ 0x1802A0548 (-ValidateHotKey@input_profile_settings@@YAKK@Z.c)
 */

KeyboardInputProfile *__fastcall KeyboardInputProfile::KeyboardInputProfile(
        KeyboardInputProfile *this,
        __int16 a2,
        int a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        unsigned __int16 a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        unsigned __int64 a9,
        unsigned int a10,
        unsigned int a11,
        input_profile_settings *a12)
{
  __int128 v13; // xmm1

  *(_WORD *)this = a2;
  *((_DWORD *)this + 1) = a3;
  *(struct _GUID *)((char *)this + 8) = *a4;
  v13 = (__int128)*a5;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 5) = a9;
  *((_DWORD *)this + 12) = a10;
  *((_WORD *)this + 26) = a6;
  *((_WORD *)this + 27) = a7;
  *((_WORD *)this + 28) = a8;
  *((_DWORD *)this + 15) = a11;
  *(_OWORD *)((char *)this + 24) = v13;
  *((_DWORD *)this + 16) = (_DWORD)a12;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
    *((_DWORD *)this + 16) = input_profile_settings::ValidateHotKey((input_profile_settings *)(unsigned int)a12);
  return this;
}
