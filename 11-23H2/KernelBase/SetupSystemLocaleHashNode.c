/*
 * XREFs of SetupSystemLocaleHashNode @ 0x18004B134
 * Callers:
 *     SortFindString @ 0x180033910 (SortFindString.c)
 *     SortCompareString @ 0x180033D60 (SortCompareString.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetSortNode @ 0x1800353B0 (GetSortNode.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetSystemLocaleHashNode @ 0x1800363AC (GetSystemLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     GetCalendarInfoEx @ 0x180036BF0 (GetCalendarInfoEx.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetSystemDefaultLCID @ 0x18004A390 (GetSystemDefaultLCID.c)
 *     GetSystemDefaultLangID @ 0x18004A420 (GetSystemDefaultLangID.c)
 *     GetStringTypeExW @ 0x18004A500 (GetStringTypeExW.c)
 *     Internal_EnumUILanguages @ 0x18004AC90 (Internal_EnumUILanguages.c)
 *     SetThreadLocale @ 0x180059EC0 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x180137940 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x180139CD0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x180139FB0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x18013A2C0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     FindLocaleHashNode @ 0x18003BC18 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180040FAC (MakeLocHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  __int64 v2; // rcx
  __int64 NamedLocaleHashNode; // rax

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
            NamedLocaleHashNode = gpInvLocHashN;
          gpSysLocHashN = NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
