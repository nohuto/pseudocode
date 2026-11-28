/*
 * XREFs of ?SetUserLogonTracingCorrelationId@@YAJPEBG0PEAUHKEY__@@@Z @ 0x140050B0C
 * Callers:
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x1400508D0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x140090CAC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

int __fastcall SetUserLogonTracingCorrelationId(const unsigned __int16 *a1, const unsigned __int16 *a2, HKEY a3)
{
  unsigned __int64 v3; // rax
  int result; // eax
  struct _SECURITY_ATTRIBUTES *v5; // [rsp+30h] [rbp-18h]

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  if ( v3 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
    return (unsigned __int16)result | 0x80070000;
  }
  result = _RegSetKeyValueWithSDDL(
             a3,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\UserLogonTracing",
             L"UserLogonCorrelationId",
             1u,
             a2,
             2 * v3 + 2,
             v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
