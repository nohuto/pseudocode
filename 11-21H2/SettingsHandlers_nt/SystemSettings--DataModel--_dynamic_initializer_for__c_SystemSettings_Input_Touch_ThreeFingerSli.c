/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Input_Touch_ThreeFingerSlideEnabled__ @ 0x1800093A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const wchar_t *SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Input_Touch_ThreeFingerSlideEnabled__()
{
  const wchar_t *result; // rax
  __int128 v1; // [rsp+0h] [rbp-18h]

  result = L"SystemSettings_Input_Touchpad_SlideSet_Custom";
  DWORD2(v1) = 0xFFFF;
  *(_QWORD *)&v1 = L"SystemSettings_Input_Touchpad_SlideSet_Custom";
  xmmword_1803300A8 = v1;
  return result;
}
