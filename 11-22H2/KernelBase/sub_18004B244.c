/*
 * XREFs of sub_18004B244 @ 0x18004B244
 * Callers:
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     GetCalendarInfoEx @ 0x180036BF0 (GetCalendarInfoEx.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetSystemDefaultLCID @ 0x18004A4A0 (GetSystemDefaultLCID.c)
 *     GetSystemDefaultLangID @ 0x18004A530 (GetSystemDefaultLangID.c)
 *     GetStringTypeExW @ 0x18004A610 (GetStringTypeExW.c)
 *     Internal_EnumUILanguages @ 0x18004ADA0 (Internal_EnumUILanguages.c)
 *     SetThreadLocale @ 0x180059FD0 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x18013F050 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1801413E0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1801416C0 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1801419D0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     sub_18003BC18 @ 0x18003BC18 (sub_18003BC18.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 */

void __fastcall sub_18004B244(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( !byte_180381F88 && (!qword_1803836D0 || a1) )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    if ( !qword_1803836D0 || a1 )
    {
      if ( a1 )
        NtQueryDefaultLocale(0, &DefaultLocaleId);
      qword_1803836D0 = sub_18003BC18(DefaultLocaleId);
      if ( !qword_1803836D0 )
      {
        qword_1803836D0 = sub_1800410BC(v2);
        if ( !qword_1803836D0 )
        {
          v3 = sub_180040294((__int64)L"en-US", 0);
          if ( !v3 )
            v3 = qword_1803836E0;
          qword_1803836D0 = v3;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
}
