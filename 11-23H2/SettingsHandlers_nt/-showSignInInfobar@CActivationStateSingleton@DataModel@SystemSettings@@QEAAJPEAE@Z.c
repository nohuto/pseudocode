/*
 * XREFs of ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x180093348
 * Callers:
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008D9B0 (-GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180092A40 (-get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18008D55C (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h]
  SystemSettings::DataModel::CActivationStateSingleton *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v2 = 0;
  if ( a2 )
  {
    *a2 = 0;
    LODWORD(v6) = 0;
    if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                (__int64)this,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\MfaRequiredInClipRenew",
                (const WCHAR *)L"Verify Multifactor Authentication in Cliprenew",
                &v6,
                v5) >= 0
      && (_DWORD)v6 == 1 )
    {
      *a2 = 1;
    }
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
