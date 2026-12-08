/*
 * XREFs of RESOURCE_HUB_UNICODE_STRING_PRINTF
 * Callers:
 *     DpOpenSpbResource
 * Callees:
 *     ?RtlStringCbVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z
 */

NTSTATUS RESOURCE_HUB_UNICODE_STRING_PRINTF(UNICODE_STRING *a1, const wchar_t *a2, ...)
{
  NTSTATUS result; // eax
  unsigned int v4; // [rsp+20h] [rbp-38h]
  unsigned __int16 *v5; // [rsp+40h] [rbp-18h] BYREF
  __int64 v6; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 *v7; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]

  va_start(va1, a2);
  va_start(va, a2);
  v6 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, unsigned __int64 *);
  v5 = 0LL;
  result = RtlStringCbVPrintfExW(a1->Buffer, a1->MaximumLength, &v5, v7, v4, a2, va);
  if ( result >= 0 )
  {
    a1->Length = 2 * ((__int64)(unsigned int)((_DWORD)v5 - LODWORD(a1->Buffer)) >> 1);
  }
  return result;
}
