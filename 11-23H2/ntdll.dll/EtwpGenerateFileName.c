/*
 * XREFs of EtwpGenerateFileName
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlCreateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlNtStatusToDosError
 *     StringCbPrintfW
 *     wcschr
 *     wcsrchr
 *     wcsstr
 */

ULONG __fastcall EtwpGenerateFileName(const wchar_t **a1, volatile signed __int32 *a2, _UNICODE_STRING *a3)
{
  wchar_t *v6; // rsi
  NTSTATUS v8; // ecx
  wchar_t pszDest[1024]; // [rsp+20h] [rbp-828h] BYREF

  v6 = wcschr(a1[1], 0x25u);
  if ( v6 && v6 == wcsrchr(a1[1], 0x25u) && wcsstr(a1[1], L"%d") )
  {
    if ( !StringCbPrintfW(pszDest, 0x800uLL, a1[1], (unsigned int)_InterlockedIncrement(a2))
      && memcmp(a1[1], pszDest, *(unsigned __int16 *)a1) )
    {
      RtlFreeUnicodeString(a3);
      RtlCreateUnicodeString(a3, pszDest);
      return 0;
    }
    v8 = STATUS_INVALID_PARAMETER_MIX;
  }
  else
  {
    v8 = STATUS_OBJECT_NAME_INVALID;
  }
  return RtlNtStatusToDosError(v8);
}
