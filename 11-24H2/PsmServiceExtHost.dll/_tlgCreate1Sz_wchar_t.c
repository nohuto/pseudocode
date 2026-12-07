/*
 * XREFs of _tlgCreate1Sz_wchar_t
 * Callers:
 *     CrmLogActivityCoordinatorTelemetry
 *     CrmLogSrvActivityStartStop
 *     CrmLogSrvActivityStopStop
 *     CrmLogSrvRegisterStop
 *     CrmRpcSrvActivityAllocate
 *     CrmSrvActivityAllocate
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const wchar_t *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    while ( a2[++v2] != 0 )
    {
      ;
    }
    result = (unsigned int)(2 * v2 + 2);
  }
  else
  {
    a2 = &word_1800C2A3C;
    result = 2LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
