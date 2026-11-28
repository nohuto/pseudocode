/*
 * XREFs of sub_18007ABA4 @ 0x18007ABA4
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     NlsUpdateLocale @ 0x18013EE60 (NlsUpdateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 sub_18007ABA4()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  PSID *Heap; // rsi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v4[14]; // [rsp+38h] [rbp-50h] BYREF

  result = (unsigned int)dword_180381018;
  v1 = 0;
  if ( dword_180381018 == -1 )
  {
    if ( !byte_180381F88
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, v4, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_DWORD *)(qword_1803833E0 + 1580) == v4[2] && *(_DWORD *)(qword_1803833E0 + 1584) == v4[3] )
      {
        v1 = 1;
        dword_180381018 = 1;
        goto LABEL_16;
      }
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
      if ( Heap )
      {
        if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0 )
        {
          if ( RtlEqualSid(*Heap, (PSID)(qword_1803833E0 + 1588)) )
            v1 = 1;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
    }
    dword_180381018 = v1;
    if ( !v1 )
    {
      word_1803833D4 = 20;
      return v1;
    }
LABEL_16:
    word_1803833D4 = 1;
    return v1;
  }
  return result;
}
