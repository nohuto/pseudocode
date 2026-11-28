/*
 * XREFs of LCMapStringW @ 0x180035900
 * Callers:
 *     CharLowerW @ 0x180024490 (CharLowerW.c)
 *     CharUpperA @ 0x180124890 (CharUpperA.c)
 *     LCMapStringA @ 0x180136150 (LCMapStringA.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

int __stdcall LCMapStringW(LCID Locale, DWORD dwMapFlags, LPCWSTR lpSrcStr, int cchSrc, LPWSTR lpDestStr, int cchDest)
{
  const WCHAR *v10; // rcx
  __int64 NamedLocaleHashNode; // rax
  __int64 v13; // rcx
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-108h] BYREF
  char v15; // [rsp+60h] [rbp-F8h] BYREF

  v10 = 0LL;
  if ( (Locale == 1024 || !Locale || Locale == 127 || Locale == 2048 || Locale == 3072)
    && (dwMapFlags & 0xF90FFCFF) == 0 )
  {
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
  }
  if ( Locale >= 0x401 && Locale < 0x800 )
  {
LABEL_10:
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      NamedLocaleHashNode = gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_33;
    goto LABEL_13;
  }
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
LABEL_22:
        NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
        goto LABEL_13;
      case 0x1000u:
        NamedLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_14;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_10;
    }
    LocaleName.Buffer = (PWCH)&v15;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) < 0 )
      goto LABEL_10;
    NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer, 0);
    if ( !NamedLocaleHashNode )
      goto LABEL_10;
  }
  else
  {
    if ( Locale != 2048 )
    {
      if ( Locale )
      {
        if ( Locale == 127 )
        {
          NamedLocaleHashNode = gpInvLocHashN;
          goto LABEL_13;
        }
        if ( Locale != 1024 )
          goto LABEL_10;
      }
      goto LABEL_22;
    }
    NamedLocaleHashNode = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      NamedLocaleHashNode = gpSysLocHashN;
LABEL_13:
      if ( NamedLocaleHashNode )
        goto LABEL_14;
LABEL_33:
      NamedLocaleHashNode = GetLocHashNode(Locale, 0LL);
      if ( !NamedLocaleHashNode )
      {
        if ( !(unsigned int)IsUnspecifiedLcid(Locale) )
          goto LABEL_36;
        NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v13) + 16);
        if ( !NamedLocaleHashNode )
          goto LABEL_36;
      }
    }
  }
LABEL_14:
  v10 = *(const WCHAR **)(NamedLocaleHashNode + 32);
  if ( v10 )
    return LCMapStringEx(v10, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, 0LL, 0LL, 0LL);
LABEL_36:
  SetLastError_0(0x57u);
  return 0;
}
