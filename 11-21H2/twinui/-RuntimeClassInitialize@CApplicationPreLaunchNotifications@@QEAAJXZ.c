/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180066520
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009169C (--$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x1800653D8 (-NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18008EC6C (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x1800976F0 (-NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::RuntimeClassInitialize(CApplicationPreLaunchNotifications *this)
{
  unsigned int v1; // r9d
  CApplicationPreLaunchNotifications *v2; // rcx
  const unsigned __int16 *v3; // rdx
  CApplicationPreLaunchNotifications *v4; // rcx
  bool v5; // r8
  CApplicationPreLaunchNotifications *v6; // rcx
  unsigned __int64 *v8; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v9; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF

  v10[0] = xmmword_180491F38;
  v10[1] = 0LL;
  LODWORD(v9) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CApplicationPreLaunchNotifications *)((char *)this + 40),
                  (__int64)v10,
                  1uLL);
  if ( (int)v9 >= 0 && !IsOS(0x1Du) )
  {
    if ( (int)CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v2, L"microsoft-edge", 1u) < 0 )
      CApplicationPreLaunchNotifications::NotifyDefaultWin32ForProtocol(v4, v3, v5);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(v4, L"ms-windows-store", 0);
    CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(v6);
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v9,
    L"shell\\twinui\\prelaunch\\lib\\prelaunchnotificationsimpl.cpp",
    (const unsigned __int16 *)0x43,
    v1,
    0LL,
    v8,
    v9);
  return (unsigned int)v9;
}
