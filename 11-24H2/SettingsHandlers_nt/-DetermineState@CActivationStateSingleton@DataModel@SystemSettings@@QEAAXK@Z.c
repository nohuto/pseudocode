/*
 * XREFs of ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800EAEEC
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EA9C8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x1800ED910 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x1800F15A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften@@@details@wil@@QEAA_NXZ @ 0x1800F1604 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften@@@de.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18028AB58 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineState(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned int a2)
{
  const wchar_t *v4; // rax
  _QWORD *v5; // rsi
  int Value; // eax
  const wchar_t *v7; // rax

  if ( a2 <= 0x13 )
  {
    if ( a2 == 19 )
    {
      *((_DWORD *)this + 488) = 392;
      return;
    }
    if ( a2 == 10 )
    {
LABEL_19:
      *((_DWORD *)this + 488) = 2209;
      v4 = L"SystemSettings_Activation_URL_LATEST";
      goto LABEL_14;
    }
    if ( a2 != 11 )
    {
      switch ( a2 )
      {
        case 0xCu:
          *((_DWORD *)this + 488) = 9;
          v4 = L"SystemSettings_Activation_URL_LEARN_INVALID_PK";
          break;
        case 0xDu:
          *((_DWORD *)this + 488) = 4185;
          v4 = L"SystemSettings_Activation_URL_WHY_REQUIRED";
          break;
        case 0xFu:
          *((_DWORD *)this + 488) = 1033;
          v4 = L"SystemSettings_Activation_URL_LIST_ONLINE";
          break;
        case 0x10u:
          goto LABEL_19;
        case 0x11u:
          *((_DWORD *)this + 488) = 16;
          return;
        case 0x12u:
          *((_DWORD *)this + 488) = 160;
          return;
        default:
          goto LABEL_30;
      }
LABEL_14:
      *((_QWORD *)this + 246) = v4;
      return;
    }
    *((_DWORD *)this + 488) = 4105;
LABEL_18:
    v4 = L"SystemSettings_Activation_URL_LEARN_MORE";
    goto LABEL_14;
  }
  switch ( a2 )
  {
    case 0x14u:
LABEL_47:
      *((_DWORD *)this + 488) = 16
                              * (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
                              + 9;
      v7 = L"SystemSettings_Activation_URL_MANUFACTURER";
      goto LABEL_48;
    case 0x16u:
      *((_DWORD *)this + 488) = 25;
      goto LABEL_18;
    case 0x17u:
      *((_DWORD *)this + 488) = 552;
      return;
    case 0x18u:
      *((_DWORD *)this + 488) = 162;
      if ( !*((_DWORD *)this + 469) )
        *((_DWORD *)this + 488) = 178;
      return;
    case 0x19u:
      *((_DWORD *)this + 488) = 4131;
      *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_LEARN_MORE";
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften>::GetImpl'::`2'::impl) )
        return;
LABEL_39:
      if ( !*((_DWORD *)this + 469) )
        *((_DWORD *)this + 488) |= 0x10u;
      return;
  }
  if ( a2 != 27 )
  {
    if ( a2 != 28 )
    {
      if ( a2 != 29 )
        goto LABEL_30;
      *((_DWORD *)this + 488) = 4185;
      goto LABEL_18;
    }
    goto LABEL_47;
  }
LABEL_30:
  *((_QWORD *)this + 246) = L"SystemSettings_Activation_URL_CSS_ONLINE";
  if ( !*((_DWORD *)this + 469) || *((_DWORD *)this + 517) == 1 )
  {
    *((_DWORD *)this + 488) = 3;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShowActivateByPhoneMoreOften>::GetImpl'::`2'::impl)
      || a2 != 27 )
    {
      return;
    }
    goto LABEL_39;
  }
  v5 = (_QWORD *)((char *)this + 1976);
  *((_DWORD *)this + 488) = 3;
  Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
            this,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            L"AlternateURL",
            (char *)this + 1976);
  if ( Value < 0 )
  {
    CProviderUtils::LogError(Value, 0x1C22u);
    return;
  }
  if ( *v5 && *(_WORD *)*v5 )
  {
    v7 = L"SystemSettings_Activation_URL_ADMIN_INFO";
LABEL_48:
    *((_QWORD *)this + 246) = v7;
  }
}
