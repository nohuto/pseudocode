/*
 * XREFs of ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ
 *     ?IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        unsigned __int8 *a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  unsigned __int8 v4; // bl
  bool v5; // zf

  v4 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl) )
  {
    if ( (dword_1803FC300 & 1) != 0 )
    {
      v5 = !SystemSettings::Input::CInputTouchPadSingleton::IsAnyPanningEnabled(v3);
    }
    else
    {
      if ( (dword_1803FC300 & 2) == 0 || (byte_1803FC2FC & 4) == 0 )
      {
        goto LABEL_14;
      }
      v5 = (dword_1803FC300 & 8) == 0;
    }
  }
  else
  {
    if ( (dword_1803FC300 & 1) == 0 && ((dword_1803FC300 & 2) == 0 || (byte_1803FC2FC & 4) == 0)
      || (dword_1803FC300 & 8) == 0 )
    {
      goto LABEL_14;
    }
    v5 = (dword_1803FC304 & 0x80u) == 0;
  }
  if ( v5 || byte_1803FC2F0 )
  {
LABEL_14:
    v4 = 0;
  }
  *a2 = v4;
  return 0LL;
}
