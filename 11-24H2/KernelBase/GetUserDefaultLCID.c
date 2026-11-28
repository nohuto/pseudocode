/*
 * XREFs of GetUserDefaultLCID @ 0x18003D800
 * Callers:
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLangID @ 0x18010D0A0 (GetUserDefaultLangID.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180056420 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  LCID *v0; // rax
  LCID result; // eax
  LCID *v2; // rax

  v0 = *(LCID **)(GetCurrentNlsCache() + 16);
  if ( v0 )
  {
    result = *v0;
    if ( result == 4096 )
      return 3072;
  }
  else
  {
    v2 = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v2 = (LCID *)gpSysLocHashN;
    }
    return *v2;
  }
  return result;
}
