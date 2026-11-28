/*
 * XREFs of RssTraceBindingActivityStop @ 0x1C009F1C0
 * Callers:
 *     RssControlDeleteInterface @ 0x1C0248280 (RssControlDeleteInterface.c)
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall RssTraceBindingActivityStop(__int64 a1)
{
  __int64 result; // rax
  __int64 *v2; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h]
  int v4; // [rsp+3Ch] [rbp-1Ch]

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v4 = 0;
    v2 = &RssStartedModules;
    v3 = a1;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, &v2);
  }
  return result;
}
