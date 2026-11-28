/*
 * XREFs of GetLCIDFromTransientLanguageKey @ 0x180103928
 * Callers:
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetLCIDFromTransientLanguageKey(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v3; // edi
  ULONG v6; // [rsp+50h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v3 = 0;
  *(_DWORD *)(v2 + 52) = 0;
  *(_DWORD *)(v2 + 76) = 0;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 8) = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 16), a2);
  *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 48;
  *(_QWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = ((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                      + 16;
  *(_QWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = a1;
  *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 64;
  *(_OWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0LL;
  if ( NtOpenKey((PHANDLE)(v2 + 8), 0x20019u, (POBJECT_ATTRIBUTES)(v2 + 48)) >= 0 )
  {
    *(_DWORD *)v2 = 0;
    *(_OWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0LL;
    RtlInitUnicodeString((PUNICODE_STRING)(v2 + 32), L"TransientLangId");
    if ( NtQueryValueKey(
           *(HANDLE *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
           (PUNICODE_STRING)(v2 + 32),
           KeyValueFullInformation,
           (PVOID)(v2 + 96),
           0x213u,
           (PULONG)((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)) >= 0 )
      v3 = *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)
                     + 0x60
                     + *(unsigned int *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x68));
    NtClose(*(HANDLE *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  }
  return v3;
}
