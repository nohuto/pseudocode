/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x18007AA94
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     NlsUpdateLocale @ 0x180137750 (NlsUpdateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 NlsInitIsInteractiveUserProcess()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  PSID *Heap; // rsi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v4[14]; // [rsp+38h] [rbp-50h] BYREF

  result = (unsigned int)gInteractiveLogonUserProcess;
  v1 = 0;
  if ( gInteractiveLogonUserProcess == -1 )
  {
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, v4, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_DWORD *)(gpServerNlsUserInfo + 1580) == v4[2] && *(_DWORD *)(gpServerNlsUserInfo + 1584) == v4[3] )
      {
        v1 = 1;
        gInteractiveLogonUserProcess = 1;
        goto LABEL_16;
      }
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
      if ( Heap )
      {
        if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0 )
        {
          if ( RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1588)) )
            v1 = 1;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
    }
    gInteractiveLogonUserProcess = v1;
    if ( !v1 )
    {
      word_180378414 = 20;
      return v1;
    }
LABEL_16:
    word_180378414 = 1;
    return v1;
  }
  return result;
}
