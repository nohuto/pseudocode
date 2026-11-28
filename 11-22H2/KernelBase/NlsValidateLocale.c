/*
 * XREFs of NlsValidateLocale @ 0x180039DE0
 * Callers:
 *     GetNumberFormatW @ 0x180003F90 (GetNumberFormatW.c)
 *     sub_180032E5C @ 0x180032E5C (sub_180032E5C.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     LCIDToLocaleName @ 0x18003A370 (LCIDToLocaleName.c)
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     SetThreadUILanguage @ 0x18003C100 (SetThreadUILanguage.c)
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 *     sub_180058894 @ 0x180058894 (sub_180058894.c)
 *     IsValidLocale @ 0x18007C800 (IsValidLocale.c)
 *     GetNLSVersion @ 0x180080250 (GetNLSVersion.c)
 *     GetDateFormatW @ 0x180081A80 (GetDateFormatW.c)
 *     GetTimeFormatW @ 0x1800835B0 (GetTimeFormatW.c)
 *     ConvertDefaultLocale @ 0x180087E70 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x18008A3C0 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800B0800 (FindNLSString.c)
 *     VerLanguageNameW @ 0x1800B0ED0 (VerLanguageNameW.c)
 *     SetCalendarInfoW @ 0x18013F3B0 (SetCalendarInfoW.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     SetLocaleInfoW @ 0x180140340 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x180141150 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1801411C0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x180141230 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x180141290 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x180141380 (EnumTimeFormatsW.c)
 *     InternalLcidToName @ 0x180145A60 (InternalLcidToName.c)
 *     GetCurrencyFormatW @ 0x180146BC0 (GetCurrencyFormatW.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     sub_18003667C @ 0x18003667C (sub_18003667C.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_180039B10 @ 0x180039B10 (sub_180039B10.c)
 *     sub_180039F64 @ 0x180039F64 (sub_180039F64.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18007ABA4 @ 0x18007ABA4 (sub_18007ABA4.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, unsigned int a2)
{
  LCID v2; // ebx
  struct _TEB *v5; // rcx
  HANDLE *v6; // r8
  __int64 IsImpersonating; // rdx
  int v8; // eax
  HANDLE *v9; // rax
  LCID *NamedLocaleHashNode; // rdx
  int v12; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v17; // [rsp+30h] [rbp-C8h] BYREF

  v2 = *a1;
  if ( !*a1 || v2 == 1024 )
  {
LABEL_3:
    v5 = NtCurrentTeb();
    v6 = 0LL;
    IsImpersonating = v5->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v12 = IsImpersonating - 1;
      if ( !v12 )
      {
        v6 = sub_18003667C(1);
        NtCurrentTeb()->IsImpersonating = 2;
        goto LABEL_10;
      }
      if ( v12 != 1 )
      {
LABEL_10:
        NamedLocaleHashNode = (LCID *)v6[2];
        goto LABEL_11;
      }
      v9 = sub_18003667C(0);
    }
    else
    {
      v8 = dword_180381018;
      if ( dword_180381018 == -1 )
        v8 = sub_18007ABA4(v5, IsImpersonating, 0LL);
      if ( !v8 )
      {
        sub_180039B10();
        v6 = &qword_180382D40;
        goto LABEL_10;
      }
      v9 = (HANDLE *)sub_180039F64(v5, IsImpersonating, v6);
    }
    v6 = v9;
    goto LABEL_10;
  }
  if ( v2 == 127 )
  {
    NamedLocaleHashNode = (LCID *)qword_1803836E0;
  }
  else
  {
    if ( v2 != 2048 )
    {
      switch ( v2 )
      {
        case 0xC00u:
          goto LABEL_3;
        case 0x1000u:
          NamedLocaleHashNode = (LCID *)qword_1803836C0;
          if ( qword_1803836C0 )
            goto LABEL_12;
          break;
        case 0x1400u:
          break;
        default:
          goto LABEL_19;
      }
      LocaleName.Buffer = (PWCH)&v17;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( NamedLocaleHashNode )
          goto LABEL_12;
      }
LABEL_19:
      NamedLocaleHashNode = (LCID *)qword_1803836D0;
      if ( !qword_1803836D0 )
      {
        sub_18004B244(0LL);
        NamedLocaleHashNode = (LCID *)qword_1803836D0;
      }
      if ( v2 != *NamedLocaleHashNode )
        goto LABEL_22;
      goto LABEL_11;
    }
    NamedLocaleHashNode = (LCID *)sub_1800363AC();
  }
LABEL_11:
  if ( NamedLocaleHashNode )
  {
LABEL_12:
    *a1 = *NamedLocaleHashNode;
    return NamedLocaleHashNode;
  }
LABEL_22:
  NamedLocaleHashNode = (LCID *)sub_18003BB90(*a1, a2);
  if ( !NamedLocaleHashNode )
  {
    if ( (unsigned int)sub_18008215C(*a1) )
    {
      NamedLocaleHashNode = (LCID *)sub_180039910(v14, (__int64)NamedLocaleHashNode, v15)[2];
      goto LABEL_12;
    }
  }
  return NamedLocaleHashNode;
}
