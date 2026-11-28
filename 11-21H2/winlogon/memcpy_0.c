/*
 * XREFs of memcpy_0 @ 0x14004063E
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140005910 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000A188 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x14000E610 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 *     ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z @ 0x1400237DC (-AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x14002E110 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14002E1AC (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x14002E298 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400325A8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     AddUserToWinsta @ 0x1400379D0 (AddUserToWinsta.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x140066C24 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006742C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x1400677B8 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14006BAFC (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x1400737D4 (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140074898 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079888 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x140079C00 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14007D2E4 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x14008012C (-ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140084714 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140085870 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     ?AllocAndLoadStringHelper@@YAPEAGI@Z @ 0x140088490 (-AllocAndLoadStringHelper@@YAPEAGI@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400895DC (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x14008CE50 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     GetLockoutUserInfoFromToken @ 0x14008FAEC (GetLockoutUserInfoFromToken.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x140091E60 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x140092AD8 (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x140093120 (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x1400932A0 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400933A8 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x14009354C (WlSecureDesktoppValidatePromptingInfo.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x140097C00 (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140097D18 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140099368 (-ReadFromRegistry@@YAKQEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
