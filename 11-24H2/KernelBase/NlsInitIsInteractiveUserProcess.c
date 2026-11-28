/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x18003D620
 * Callers:
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetUserOverrideString @ 0x18003CD10 (GetUserOverrideString.c)
 *     GetStringTypeExW @ 0x18003DD50 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180040680 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 NlsInitIsInteractiveUserProcess()
{
  BOOL v0; // ebx
  __int64 result; // rax
  PSID *Heap; // rdi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _OWORD TokenInformation[3]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v5; // [rsp+68h] [rbp-20h]

  v0 = 0;
  v5 = 0LL;
  result = (unsigned int)gInteractiveLogonUserProcess;
  ReturnLength = 0;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  if ( gInteractiveLogonUserProcess == -1 )
  {
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_QWORD *)(gpServerNlsUserInfo + 1580) == *((_QWORD *)&TokenInformation[0] + 1) )
      {
        v0 = 1;
        gInteractiveLogonUserProcess = 1;
        goto LABEL_4;
      }
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
      if ( Heap )
      {
        if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0 )
          v0 = RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
    }
    gInteractiveLogonUserProcess = v0;
    if ( !v0 )
    {
      word_1803B5554 = 20;
      return v0;
    }
LABEL_4:
    word_1803B5554 = 1;
    return v0;
  }
  return result;
}
