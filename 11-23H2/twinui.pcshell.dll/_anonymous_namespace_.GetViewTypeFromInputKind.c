/*
 * XREFs of _anonymous_namespace_::GetViewTypeFromInputKind
 * Callers:
 *     _lambda_5a9ec3bdba9975d084688ff203e80696_::operator()
 * Callees:
 *     ??$InvalidInputKind@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GamepadInvocation@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall anonymous_namespace_::GetViewTypeFromInputKind(int a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int *v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamepadInvocation>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_GamepadInvocation>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    v5 = (unsigned int *)&unk_180828380;
    while ( a1 != v5[1] )
    {
      v5 += 2;
      if ( v5 == (unsigned int *)&unk_1808283F8 )
      {
        goto LABEL_9;
      }
    }
  }
  else
  {
    v5 = (unsigned int *)&unk_180828400;
    while ( a1 != v5[1] )
    {
      v5 += 2;
      if ( v5 == (unsigned int *)&winrt::impl::guid_v<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics4> )
      {
LABEL_9:
        v7 = a1;
        TouchKeyboardExperienceTelemetryLogger::InvalidInputKind<unsigned int>(&v7);
        return 0xFFFFFFFFLL;
      }
    }
  }
  return *v5;
}
