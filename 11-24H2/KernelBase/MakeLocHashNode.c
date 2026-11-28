/*
 * XREFs of MakeLocHashNode @ 0x18000E084
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     InternalLcidToName @ 0x18000BD30 (InternalLcidToName.c)
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     GetSystemLocaleHashNode @ 0x18000DFA0 (GetSystemLocaleHashNode.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     LCMapStringW @ 0x180011EB0 (LCMapStringW.c)
 *     NlsCheckStaleCache @ 0x180013850 (NlsCheckStaleCache.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     lstrcmpiA @ 0x18003A020 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A520 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AA90 (lstrcmpW.c)
 *     SetThreadLocale @ 0x18003B850 (SetThreadLocale.c)
 *     VerpQueryValue @ 0x18003BA30 (VerpQueryValue.c)
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C360 (StrCmpIW.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     lstrcmpiW @ 0x18003D850 (lstrcmpiW.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     GetCurrentNlsCache @ 0x18003EC60 (GetCurrentNlsCache.c)
 *     UpdateNlsInfoCache @ 0x1800400D0 (UpdateNlsInfoCache.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     SetupSystemLocaleHashNode @ 0x180056420 (SetupSystemLocaleHashNode.c)
 *     GetGeoInfoW @ 0x18005D680 (GetGeoInfoW.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoW @ 0x18005F0C0 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     FindNamedLocaleHashNode @ 0x180090B50 (FindNamedLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x1800A1860 (LCIDToLocaleName.c)
 *     FindNLSString @ 0x1800C19A0 (FindNLSString.c)
 *     NlsProcessInitialize @ 0x1800EAC94 (NlsProcessInitialize.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C650 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x180040058 (GetWindowsLocaleData.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall MakeLocHashNode(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  unsigned int *WindowsLocaleData; // rax
  __int64 v4; // r8
  unsigned int v5; // edi
  const wchar_t *v6; // rcx
  __int64 v8; // rdx

  v1 = a1;
  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( BasepIsSecureProcess )
    return 0LL;
  WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
  if ( !WindowsLocaleData )
  {
    if ( !(unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)CreateTransientLocales() )
      {
        return FindLocaleHashNode(v1);
      }
      return v2;
    }
    return 0LL;
  }
  if ( (_WORD)v1 != 127 )
  {
    v5 = HIWORD(v1);
    if ( (v5 & 0xF) == 0 )
    {
      v6 = &qword_1803AFCB0[*WindowsLocaleData + 1];
      return MakeNamedLocaleHashNode(v6, 0LL);
    }
    v8 = WindowsLocaleData[54];
    v6 = qword_1803AFCB0;
    if ( (_DWORD)v8 )
      v6 = &qword_1803AFCB0[*(unsigned int *)&qword_1803AFCB0[2 * (v5 & 0xF) - 1 + v8] + 1];
    if ( v6 && *v6 )
      return MakeNamedLocaleHashNode(v6, 0LL);
    return 0LL;
  }
  return MakeLocHashNodeFromSystemLocale(WindowsLocaleData, v1, v4, 0LL);
}
