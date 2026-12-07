/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CApplicationPreLaunchNotifications::RuntimeClassInitialize(CApplicationPreLaunchNotifications *this)
{
  __int64 v1; // r9
  CApplicationPreLaunchNotifications *v2; // rcx
  const unsigned __int16 *v3; // rdx
  CApplicationPreLaunchNotifications *v4; // rcx
  CApplicationPreLaunchNotifications *v5; // rcx
  unsigned __int64 *v7; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v8[0] = xmmword_180492708;
  v8[1] = 0LL;
  LODWORD(v7) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CApplicationPreLaunchNotifications *)((char *)this + 40),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
                  1uLL);
  if ( (int)v7 >= 0 && !IsOS(0x1Du) )
  {
    if ( (int)CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v2, L"microsoft-edge", 1u) < 0 )
    {
      CApplicationPreLaunchNotifications::NotifyDefaultWin32ForProtocol(v4, v3);
    }
    CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v4, L"ms-windows-store", 0);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(v5);
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v7,
    L"shell\\twinui\\prelaunch\\lib\\prelaunchnotificationsimpl.cpp",
    (const unsigned __int16 *)0x43,
    v1,
    0LL);
  return (unsigned int)v7;
}
