/*
 * XREFs of sub_18007954C @ 0x18007954C
 * Callers:
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007954C(ULONG a1, WCHAR *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbp
  unsigned int v7; // edi
  NTSTATUS v9; // eax
  void *v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // [rsp+50h] [rbp+0h] BYREF

  v4 = (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_DWORD *)v4 = 0;
  v7 = 0;
  if ( sub_180032650((PHANDLE)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8), 0LL, a4, 0x20019u, 0) < 0 )
    return 0LL;
  v9 = sub_18003ED08(a1, 0xAu, 0, (_WORD *)(v4 + 48), 0x104u);
  v10 = *(void **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  if ( v9 )
  {
    NtClose(v10);
    return 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                       + 576;
  v11 = sub_1800406EC(
          v10,
          (const WCHAR *)(v4 + 48),
          (void **)(v4 + 16),
          0x214u,
          1,
          (_DWORD *)((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL));
  NtClose(*(HANDLE *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  if ( v11 < 0 )
    return 0LL;
  v12 = *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
  if ( *(_DWORD *)(v12 + 12) > 2u )
  {
    v13 = 80LL;
    if ( (unsigned __int64)*(unsigned int *)(v12 + 12) >> 1 < 0x50 )
      v13 = (unsigned __int64)*(unsigned int *)(v12 + 12) >> 1;
    if ( (int)sub_180022D30(a2, v13, v12 + *(unsigned int *)(v12 + 8)) < 0 )
    {
      if ( *(_DWORD *)v4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10));
      return 0LL;
    }
    RtlInitUnicodeString((PUNICODE_STRING)(v4 + 32), a2);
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
