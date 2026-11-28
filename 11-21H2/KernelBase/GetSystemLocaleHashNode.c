/*
 * XREFs of GetSystemLocaleHashNode @ 0x18004DADC
 * Callers:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     GetLocaleInfoEx @ 0x1800511A0 (GetLocaleInfoEx.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
 *     SetThreadLocale @ 0x18005B6C0 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x180081B90 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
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
