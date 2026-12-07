/*
 * XREFs of EnableInputMethods
 * Callers:
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 * Callees:
 *     ??0InputProfileSettings@@QEAA@PEAUHKEY__@@@Z
 *     ??1InputProfileSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wil@@QEAA_NXZ
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 */

__int64 __fastcall EnableInputMethods(unsigned __int16 *a1, unsigned int a2)
{
  HKEY v4; // rdx
  unsigned __int16 *v5; // r9
  unsigned int v6; // ebx
  unsigned int v7; // edx
  _BYTE v9[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputSupportForBcp47>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputSupportForBcp47>::GetImpl'::`2'::impl) )
  {
    return (unsigned int)InstallLayoutOrTipPrivateWorker(a1, a2) != 1 ? 0x80004005 : 0;
  }
  InputProfileSettings::InputProfileSettings((InputProfileSettings *)v9, v4);
  v6 = InputProfileSettings::EnableProfiles((InputProfileSettings *)v9, a1, (const unsigned __int16 *)a2, v5);
  InputProfileSettings::~InputProfileSettings((InputProfileSettings *)v9, v7);
  return v6;
}
