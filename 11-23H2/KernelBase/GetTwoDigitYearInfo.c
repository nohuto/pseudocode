/*
 * XREFs of GetTwoDigitYearInfo @ 0x18007943C
 * Callers:
 *     GetCalendarInfoWorker @ 0x180036D80 (GetCalendarInfoWorker.c)
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     OpenRegKeyForUser @ 0x180032650 (OpenRegKeyForUser.c)
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800405DC (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetTwoDigitYearInfo(ULONG a1, char *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbp
  unsigned int v7; // edi
  NTSTATUS v9; // eax
  void *v10; // rcx
  int RegValue; // ebx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // [rsp+50h] [rbp+0h] BYREF

  v4 = (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_DWORD *)v4 = 0;
  v7 = 0;
  if ( OpenRegKeyForUser((PHANDLE)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8), 0LL, a4, 0x20019u, 0) < 0 )
    return 0LL;
  v9 = NlsConvertIntegerToString(a1, 0xAu, 0, (char *)(v4 + 48), 0x104u);
  v10 = *(void **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  if ( v9 )
  {
    NtClose(v10);
    return 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                       + 576;
  RegValue = QueryRegValue(
               v10,
               (const WCHAR *)(v4 + 48),
               (void **)(v4 + 16),
               0x214u,
               1,
               (_DWORD *)((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL));
  NtClose(*(HANDLE *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  if ( RegValue < 0 )
    return 0LL;
  v12 = *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
  if ( *(_DWORD *)(v12 + 12) > 2u )
  {
    v13 = 80LL;
    if ( (unsigned __int64)*(unsigned int *)(v12 + 12) >> 1 < 0x50 )
      v13 = (unsigned __int64)*(unsigned int *)(v12 + 12) >> 1;
    if ( (int)StringCchCopyW(a2, v13, (char *)(v12 + *(unsigned int *)(v12 + 8))) < 0 )
    {
      if ( *(_DWORD *)v4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10));
      return 0LL;
    }
    RtlInitUnicodeString((PUNICODE_STRING)(v4 + 32), (PCWSTR)a2);
    if ( !RtlUnicodeStringToInteger((PCUNICODE_STRING)(v4 + 32), 0xAu, (PULONG)(v4 + 24))
      && (unsigned int)(*(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) - 99) <= 0x26AC )
    {
      v7 = 1;
    }
  }
  if ( *(_DWORD *)v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10));
  return v7;
}
