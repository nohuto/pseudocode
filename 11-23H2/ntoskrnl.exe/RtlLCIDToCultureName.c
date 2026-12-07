/*
 * XREFs of RtlLCIDToCultureName
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     _RtlpMuiRegValidateInstalled
 *     PnpGetDeviceInstancePropertyData
 *     PnpGetDeviceInterfacePropertyData
 *     PnpGetDevicePropertyData
 *     PnpSetDeviceInterfacePropertyData
 *     PnpSetDevicePropertyData
 *     RtlpGetNameFromLangInfoNode
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 * Callees:
 *     DbgPrint
 *     DownLevelLangIDToLanguageName
 *     RtlInitUnicodeString
 */

BOOLEAN RtlLCIDToCultureName(LCID Lcid, PUNICODE_STRING String)
{
  BOOLEAN v2; // bl
  __int16 v4; // di

  v2 = 0;
  v4 = Lcid;
  if ( Lcid )
  {
    if ( String )
    {
      if ( Lcid != 4096 )
      {
        DbgPrint("!!! RTLMUI: Reusing LocaleBuffer !!!");
        if ( (int)DownLevelLangIDToLanguageName(v4, (char *)&word_140D19300, 64, 2) > 0 )
        {
          RtlInitUnicodeString(String, &word_140D19300);
          return 1;
        }
      }
    }
  }
  return v2;
}
