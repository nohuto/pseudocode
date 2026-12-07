/*
 * XREFs of ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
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
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\MfaRequiredInClipRenew",
                L"Verify Multifactor Authentication in Cliprenew",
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
