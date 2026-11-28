/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18005C524
 * Callers:
 *     GetCalendarInfoEx @ 0x18004A670 (GetCalendarInfoEx.c)
 *     lstrcmpW @ 0x18004A8C0 (lstrcmpW.c)
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     lstrcmpiW @ 0x18004B1B0 (lstrcmpiW.c)
 *     SortFindString @ 0x18004B440 (SortFindString.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     SortCompareString @ 0x18004C530 (SortCompareString.c)
 *     GetSortNode @ 0x18004C890 (GetSortNode.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18004CD90 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18004CF00 (LCMapStringEx.c)
 *     GetSystemLocaleHashNode @ 0x18004DADC (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18004E590 (GetLocaleInfoW.c)
 *     LCIDToLocaleName @ 0x180053F40 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x18005B6C0 (SetThreadLocale.c)
 *     GetStringTypeExW @ 0x18005BA90 (GetStringTypeExW.c)
 *     GetSystemDefaultLangID @ 0x18005BFF0 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x18005C030 (GetSystemDefaultLCID.c)
 *     Internal_EnumUILanguages @ 0x18005C080 (Internal_EnumUILanguages.c)
 *     LocaleNameToLCID @ 0x18005C5C0 (LocaleNameToLCID.c)
 *     NlsUpdateSystemLocale @ 0x180104E50 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x180106EB0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x180107190 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1801074A0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     MakeLocHashNode @ 0x180035D58 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x180054248 (FindLocaleHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  unsigned int v2; // ecx
  _QWORD *NamedLocaleHashNode; // rax

  if ( !BasepIsSecureProcess && (!gpSysLocHashN || a1) )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN || a1 )
    {
      if ( a1 )
        NtQueryDefaultLocale(0, &gSystemLocale);
      gpSysLocHashN = FindLocaleHashNode(gSystemLocale);
      if ( !gpSysLocHashN )
      {
        gpSysLocHashN = MakeLocHashNode(v2);
        if ( !gpSysLocHashN )
        {
          NamedLocaleHashNode = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = (_QWORD *)gpInvLocHashN;
          gpSysLocHashN = (__int64)NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
