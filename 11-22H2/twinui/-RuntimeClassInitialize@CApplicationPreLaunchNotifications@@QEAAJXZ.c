/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x18001B05C
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008311C (--$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18001AEAC (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18001B11C (-NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18007809C (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x180091008 (-NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::RuntimeClassInitialize(CApplicationPreLaunchNotifications *this)
{
  unsigned int v1; // r9d
  CApplicationPreLaunchNotifications *v2; // rcx
  const unsigned __int16 *v3; // rdx
  CApplicationPreLaunchNotifications *v4; // rcx
  CApplicationPreLaunchNotifications *v5; // rcx
  unsigned __int64 *v7; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v8; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v9[0] = xmmword_1804936F8;
  v9[1] = 0LL;
  LODWORD(v8) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CApplicationPreLaunchNotifications *)((char *)this + 40),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
                  1u);
  if ( (int)v8 >= 0 && !IsOS(0x1Du) )
  {
    if ( CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v2, L"microsoft-edge", 1) < 0 )
      CApplicationPreLaunchNotifications::NotifyDefaultWin32ForProtocol(v4, v3);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v4, L"ms-windows-store", 0);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(v5);
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v8,
    L"shell\\twinui\\prelaunch\\lib\\prelaunchnotificationsimpl.cpp",
    (const unsigned __int16 *)0x43,
    v1,
    0LL,
    v7,
    v8);
  return (unsigned int)v8;
}
