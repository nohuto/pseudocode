/*
 * XREFs of ?ndisPcwGetECInstanceName@@YAJPEAXKPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?NdisPDStartEC@@YAJPEAUPD_CLIENT_HANDLE__@@PEAPEAUPD_EC_HANDLE__@@@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 */

NTSTATUS __fastcall ndisPcwGetECInstanceName(char *a1, int a2, struct _UNICODE_STRING *a3)
{
  char *v4; // r9
  NTSTATUS result; // eax
  NTSTATUS v6; // ebx
  WCHAR SourceString[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *a1 == 3 )
  {
    v4 = a1 + 808;
  }
  else if ( *a1 == 4 )
  {
    v4 = a1 + 344;
  }
  else
  {
    v4 = 0LL;
  }
  result = RtlStringCbPrintfW(SourceString, 0x202uLL, (wchar_t *)L"%wZ: EC %u", v4, a2);
  v6 = result;
  if ( result >= 0 )
  {
    if ( !RtlCreateUnicodeString(a3, SourceString) )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    return v6;
  }
  return result;
}
