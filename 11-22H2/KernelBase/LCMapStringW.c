/*
 * XREFs of LCMapStringW @ 0x180035900
 * Callers:
 *     CharLowerW @ 0x180024490 (CharLowerW.c)
 *     CharUpperA @ 0x18012BFA0 (CharUpperA.c)
 *     LCMapStringA @ 0x18013D860 (LCMapStringA.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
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
    NamedLocaleHashNode = qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0LL);
      NamedLocaleHashNode = qword_1803836D0;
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
        NamedLocaleHashNode = *(_QWORD *)(sub_180039910(0LL) + 16);
        goto LABEL_13;
      case 0x1000u:
        NamedLocaleHashNode = qword_1803836C0;
        if ( qword_1803836C0 )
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
          NamedLocaleHashNode = qword_1803836E0;
          goto LABEL_13;
        }
        if ( Locale != 1024 )
          goto LABEL_10;
      }
      goto LABEL_22;
    }
    NamedLocaleHashNode = qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0LL);
      NamedLocaleHashNode = qword_1803836D0;
LABEL_13:
      if ( NamedLocaleHashNode )
        goto LABEL_14;
LABEL_33:
      NamedLocaleHashNode = sub_18003BB90(Locale, 0LL);
      if ( !NamedLocaleHashNode )
      {
        if ( !(unsigned int)sub_18008215C(Locale) )
          goto LABEL_36;
        NamedLocaleHashNode = *(_QWORD *)(sub_180039910(v13) + 16);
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
  RtlSetLastWin32Error(0x57u);
  return 0;
}
