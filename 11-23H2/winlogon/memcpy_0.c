/*
 * XREFs of memcpy_0 @ 0x1400575BE
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400039B0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140005250 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000FD40 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     NotifyLoadConfiguration @ 0x140017D60 (NotifyLoadConfiguration.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020040 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x140023D04 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140023DA0 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x140023E3C (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002CAB0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140038504 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x14003D3B8 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     AddUserToWinsta @ 0x14003EB58 (AddUserToWinsta.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x140050728 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x140051084 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     CopyAdditionalInfoToRequest @ 0x140056ED4 (CopyAdditionalInfoToRequest.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x14007EC38 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14007F628 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14007F9B4 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140083CAC (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14008B23C (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x14008C37C (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400914C0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x1400918A4 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140094FB4 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140097D90 (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14009C1A0 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14009D320 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400A0E58 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x1400A47A8 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     GetLockoutUserInfoFromToken @ 0x1400A7248 (GetLockoutUserInfoFromToken.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x1400A9580 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400AA26C (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400AA8D8 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x1400AAA58 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400AAB60 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400AAD04 (WlSecureDesktoppValidatePromptingInfo.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400AF52C (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400AF644 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x1400B0C88 (-ReadFromRegistry@@YAKQEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
