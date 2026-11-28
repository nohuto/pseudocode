/*
 * XREFs of ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x180101DBE
 * Callers:
 *     ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801A8010 (-InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037F7D8 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18039E060 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     _lambda_c910a3b78d9e62abfaac991af0840f05_::operator() @ 0x1803B4EF4 (_lambda_c910a3b78d9e62abfaac991af0840f05_--operator().c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803C99F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
