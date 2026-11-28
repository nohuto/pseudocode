/*
 * XREFs of sub_180039910 @ 0x180039910
 * Callers:
 *     GetUserDefaultLocaleName @ 0x180020860 (GetUserDefaultLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringW @ 0x180035900 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x180036880 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180036AB0 (GetLocaleInfoW.c)
 *     GetCalendarInfoEx @ 0x180036BF0 (GetCalendarInfoEx.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     NlsIsUserDefaultLocale @ 0x18003B380 (NlsIsUserDefaultLocale.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetStringTypeExW @ 0x18004A610 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059FD0 (SetThreadLocale.c)
 *     GetUserDefaultLCID @ 0x18006A750 (GetUserDefaultLCID.c)
 *     ResolveLocaleName @ 0x18006AD30 (ResolveLocaleName.c)
 *     GetNLSVersion @ 0x180080250 (GetNLSVersion.c)
 *     GetNLSVersionEx @ 0x1800802B0 (GetNLSVersionEx.c)
 *     sub_18013E880 @ 0x18013E880 (sub_18013E880.c)
 *     sub_18013E9F0 @ 0x18013E9F0 (sub_18013E9F0.c)
 *     NlsUpdateLocale @ 0x18013EE60 (NlsUpdateLocale.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 *     sub_180140BD8 @ 0x180140BD8 (sub_180140BD8.c)
 *     sub_180149160 @ 0x180149160 (sub_180149160.c)
 * Callees:
 *     sub_18003667C @ 0x18003667C (sub_18003667C.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180044090 (CreateEventW.c)
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 *     sub_18005CC0C @ 0x18005CC0C (sub_18005CC0C.c)
 *     sub_18007ABA4 @ 0x18007ABA4 (sub_18007ABA4.c)
 */

HANDLE *__fastcall sub_180039910(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 IsImpersonating; // rcx
  int v4; // eax
  HANDLE *result; // rax
  int v6; // ecx
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    v4 = dword_180381018;
    if ( dword_180381018 == -1 )
      v4 = sub_18007ABA4(IsImpersonating, a2, a3);
    if ( v4 )
    {
      if ( dword_1803833D0 != *(_DWORD *)(qword_1803833E0 + 1656) )
        word_1803833D6 = 1;
      if ( !word_1803833D6 )
        return &qword_180382D40;
    }
    else
    {
      KeyHandle = qword_180382D40;
      if ( byte_180381F88 )
        return &qword_180382D40;
      if ( qword_180382D40 || (sub_18005CC0C(&KeyHandle, &qword_180382D40), KeyHandle) )
      {
        if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
        {
          word_1803833D6 = 1;
          RtlAcquireSRWLockExclusive(&stru_180383BD0);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &stru_180382D30, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&stru_180383BD0);
        }
      }
      if ( !word_1803833D6 )
        return &qword_180382D40;
    }
    sub_18005CA90(&qword_180382D40, 1LL);
    return &qword_180382D40;
  }
  v6 = IsImpersonating - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
      return sub_18003667C(0);
    else
      return 0LL;
  }
  else
  {
    result = sub_18003667C(1);
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}
