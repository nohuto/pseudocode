/*
 * XREFs of ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F3878
 * Callers:
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EDC00 (-GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2F80 (-get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800ED7A4 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F0710 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  DWORD v8; // [rsp+20h] [rbp-18h]
  SystemSettings::DataModel::CActivationStateSingleton *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  v4 = 0;
  if ( a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    *a2 = 0;
    LODWORD(v9) = 0;
    if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                v6,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\MfaRequiredInClipRenew",
                (const WCHAR *)L"Verify Multifactor Authentication in Cliprenew",
                &v9,
                v8) >= 0
      && (_DWORD)v9 == 1 )
    {
      *a2 = 1;
    }
  }
  else
  {
    v4 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
