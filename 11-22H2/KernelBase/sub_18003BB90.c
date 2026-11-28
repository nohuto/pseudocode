/*
 * XREFs of sub_18003BB90 @ 0x18003BB90
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x18004A610 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059FD0 (SetThreadLocale.c)
 * Callees:
 *     sub_18003BC18 @ 0x18003BC18 (sub_18003BC18.c)
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 */

__int64 __fastcall sub_18003BB90(unsigned int a1, int a2)
{
  __int64 v4; // rbx

  v4 = ((__int64 (*)(void))sub_18003BC18)();
  if ( !v4 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    v4 = sub_18003BC18(a1);
    if ( !v4 )
      v4 = sub_1800410BC();
    RtlReleaseSRWLockExclusive(&SRWLock);
    if ( !v4 )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(v4 + 104);
  return v4;
}
