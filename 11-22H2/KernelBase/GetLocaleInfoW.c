/*
 * XREFs of GetLocaleInfoW @ 0x180036AB0
 * Callers:
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     GetLocaleInfoA @ 0x1800761A0 (GetLocaleInfoA.c)
 *     sub_1800762B8 @ 0x1800762B8 (sub_1800762B8.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  _DWORD *NamedLocaleHashNode; // rax
  __int64 v10; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v12; // [rsp+30h] [rbp-E8h] BYREF

  switch ( Locale )
  {
    case 0u:
    case 0x400u:
      goto LABEL_17;
    case 0x7Fu:
      NamedLocaleHashNode = (_DWORD *)qword_1803836E0;
      goto LABEL_11;
    case 0x800u:
      NamedLocaleHashNode = (_DWORD *)sub_1800363AC();
LABEL_11:
      if ( NamedLocaleHashNode )
        goto LABEL_12;
LABEL_18:
      NamedLocaleHashNode = (_DWORD *)sub_18003BB90(Locale, 0LL);
      if ( !NamedLocaleHashNode )
      {
        if ( !(unsigned int)sub_18008215C(Locale) )
          goto LABEL_21;
        NamedLocaleHashNode = *(_DWORD **)(sub_180039910(v10) + 16);
        if ( !NamedLocaleHashNode )
          goto LABEL_21;
      }
      goto LABEL_12;
    case 0xC00u:
LABEL_17:
      NamedLocaleHashNode = *(_DWORD **)(sub_180039910(Locale) + 16);
      goto LABEL_11;
    case 0x1000u:
      NamedLocaleHashNode = (_DWORD *)qword_1803836C0;
      if ( qword_1803836C0 )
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
    || (NamedLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0)) == 0LL )
  {
LABEL_8:
    NamedLocaleHashNode = (_DWORD *)qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0LL);
      NamedLocaleHashNode = (_DWORD *)qword_1803836D0;
    }
    if ( Locale != *NamedLocaleHashNode )
      goto LABEL_18;
    goto LABEL_11;
  }
LABEL_12:
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(NamedLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_21:
  RtlSetLastWin32Error(0x57u);
  return 0;
}
