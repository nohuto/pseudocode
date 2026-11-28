/*
 * XREFs of GetLocaleInfoW @ 0x180036AB0
 * Callers:
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x180076090 (GetLocaleInfoA.c)
 *     NlsGetCodePageFromLocale @ 0x1800761A8 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *SystemLocaleHashNode; // rax
  __int64 v10; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v12; // [rsp+30h] [rbp-E8h] BYREF

  switch ( Locale )
  {
    case 0u:
    case 0x400u:
      goto LABEL_17;
    case 0x7Fu:
      SystemLocaleHashNode = (_DWORD *)gpInvLocHashN;
      goto LABEL_11;
    case 0x800u:
      SystemLocaleHashNode = (_DWORD *)GetSystemLocaleHashNode();
LABEL_11:
      if ( SystemLocaleHashNode )
        goto LABEL_12;
LABEL_18:
      SystemLocaleHashNode = (_DWORD *)GetLocHashNode(Locale, 0LL);
      if ( !SystemLocaleHashNode )
      {
        if ( !(unsigned int)IsUnspecifiedLcid(Locale) )
          goto LABEL_21;
        SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(v10) + 16);
        if ( !SystemLocaleHashNode )
          goto LABEL_21;
      }
      goto LABEL_12;
    case 0xC00u:
LABEL_17:
      SystemLocaleHashNode = *(_DWORD **)(GetCurrentNlsCache(Locale) + 16);
      goto LABEL_11;
    case 0x1000u:
      SystemLocaleHashNode = (_DWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_8;
  }
  LocaleName.Buffer = (PWCH)&v12;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0
    || (SystemLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0)) == 0LL )
  {
LABEL_8:
    SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      SystemLocaleHashNode = (_DWORD *)gpSysLocHashN;
    }
    if ( Locale != *SystemLocaleHashNode )
      goto LABEL_18;
    goto LABEL_11;
  }
LABEL_12:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(SystemLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_21:
  SetLastError_0(0x57u);
  return 0;
}
