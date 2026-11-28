/*
 * XREFs of sub_180039B10 @ 0x180039B10
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180044090 (CreateEventW.c)
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 *     sub_18005CC0C @ 0x18005CC0C (sub_18005CC0C.c)
 */

__int64 sub_180039B10()
{
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  result = (__int64)qword_180382D40;
  KeyHandle = qword_180382D40;
  if ( !byte_180381F88 )
  {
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
    result = (unsigned __int16)word_1803833D6;
    if ( word_1803833D6 )
      return sub_18005CA90(&qword_180382D40, 1LL);
  }
  return result;
}
