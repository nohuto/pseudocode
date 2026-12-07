/*
 * XREFs of ?UpdateFromCurrentWNFState@CCortanaWNFService@Cortana@TwinUI@@AEAAJ_N@Z
 * Callers:
 *     ?SubscribeToWNF@CCortanaWNFService@Cortana@TwinUI@@UEAAJPEAVICortanaWNFNotification@23@_N@Z
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall TwinUI::Cortana::CCortanaWNFService::UpdateFromCurrentWNFState(PVOID CallbackContext, char a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+50h] [rbp+18h] BYREF

  v4 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::ShellModeWNFCallback,
         CallbackContext,
         0LL);
  if ( v4 < 0 )
  {
    v5 = 167LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v5,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
             (const char *)(unsigned int)v4);
  }
  if ( !a2 )
  {
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_SHEL_LOCKSCREEN_ACTIVE,
           (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::LockScreenActiveWNFCallback,
           CallbackContext,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 178LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v4);
    }
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_SHEL_ABOVE_LOCK_APP_ACTIVE,
           (PWNF_USER_CALLBACK)TwinUI::Cortana::CCortanaWNFService::AboveLockAppActiveWNFCallback,
           CallbackContext,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 186LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v4);
    }
    v4 = RtlQueryWnfStateData(
           &ChangeStamp,
           WNF_SHEL_ABOVE_LOCK_BIO_ACTIVE,
           TwinUI::Cortana::CCortanaWNFService::WindowsHelloActiveWNFCallback,
           CallbackContext,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 194LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v5,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanawnfservice.cpp",
               (const char *)(unsigned int)v4);
    }
  }
  return 0LL;
}
