/*
 * XREFs of RssTraceBindingActivityStop
 * Callers:
 *     RssControlAddInterface
 *     RssControlDeleteInterface
 * Callees:
 *     __security_check_cookie
 *     EtwEx_tidActivityInfo
 */

NTSTATUS __fastcall RssTraceBindingActivityStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_DWORD *)&v6.Data4[4] = 0;
    *(_QWORD *)&v6.Data1 = &RssStartedModules;
    *(_DWORD *)v6.Data4 = a1;
    LODWORD(v5) = 7;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, &v6, a4, v5);
  }
  return result;
}
