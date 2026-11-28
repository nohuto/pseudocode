/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z @ 0x180373350
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z @ 0x180377778 (-GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoBackgroundColorFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        struct Windows::UI::Color *a3)
{
  unsigned int AppLogoBackgroundColorFromAppId; // eax
  unsigned int v6; // ebx
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveLogoBackgroundColor_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  AppLogoBackgroundColorFromAppId = GenerateAppLogoBackgroundColorFromAppId(a2, a3);
  v6 = AppLogoBackgroundColorFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrieveLogoBackgroundColor_Stop,
      AppLogoBackgroundColorFromAppId);
  return v6;
}
