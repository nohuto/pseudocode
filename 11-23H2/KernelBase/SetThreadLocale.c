/*
 * XREFs of SetThreadLocale @ 0x180059EC0
 * Callers:
 *     SetTEBLangID @ 0x180042D0C (SetTEBLangID.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadLocale(LCID Locale)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  LCID v3; // ebx
  LCID *NamedLocaleHashNode; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-C8h] BYREF

  v3 = Locale;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_14;
      case 0x1000u:
        NamedLocaleHashNode = (LCID *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_7;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_3;
    }
    LocaleName.Buffer = (PWCH)&v10;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_7;
    }
LABEL_3:
    NamedLocaleHashNode = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      NamedLocaleHashNode = (LCID *)gpSysLocHashN;
    }
    if ( v3 != *NamedLocaleHashNode )
      goto LABEL_26;
    goto LABEL_6;
  }
  switch ( Locale )
  {
    case 0x800u:
      NamedLocaleHashNode = (LCID *)gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_7;
      SetupSystemLocaleHashNode(0);
      NamedLocaleHashNode = (LCID *)gpSysLocHashN;
      break;
    case 0u:
LABEL_14:
      NamedLocaleHashNode = (LCID *)GetCurrentNlsCache(*(__int64 *)&Locale, v1, v2)[2];
      break;
    case 0x7Fu:
      NamedLocaleHashNode = (LCID *)gpInvLocHashN;
      break;
    case 0x400u:
      goto LABEL_14;
    default:
      goto LABEL_3;
  }
LABEL_6:
  if ( NamedLocaleHashNode )
  {
LABEL_7:
    v3 = *NamedLocaleHashNode;
LABEL_8:
    NtCurrentTeb()->CurrentLocale = v3;
    return 1;
  }
LABEL_26:
  if ( GetLocHashNode(v3, 0) )
    goto LABEL_8;
  if ( (unsigned int)IsUnspecifiedLcid(v3) )
  {
    NamedLocaleHashNode = (LCID *)GetCurrentNlsCache(v7, v6, v8)[2];
    goto LABEL_7;
  }
  SetLastError_0(0x57u);
  return 0;
}
