/*
 * XREFs of ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoFromAppId(
        CSharePlatformHost *this,
        const unsigned __int16 *a2,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a3)
{
  unsigned int AppLogoFromAppId; // eax
  unsigned int v6; // ebx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveSquare30x30Logo_Start,
      (__int64)a3,
      1u,
      &v8);
  }
  AppLogoFromAppId = GenerateAppLogoFromAppId(a2, a3);
  v6 = AppLogoFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveSquare30x30Logo_Stop,
      AppLogoFromAppId);
  }
  return v6;
}
