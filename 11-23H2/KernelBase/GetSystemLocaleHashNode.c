/*
 * XREFs of GetSystemLocaleHashNode @ 0x1800363AC
 * Callers:
 *     FindNamedLocaleHashNode @ 0x1800333D8 (FindNamedLocaleHashNode.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 *     ResolveLocaleName @ 0x18006AC20 (ResolveLocaleName.c)
 *     GetSystemDefaultLocaleName @ 0x180086F50 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    return gpSysLocHashN;
  }
  return result;
}
