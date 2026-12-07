/*
 * XREFs of CrmStateMonitorPowerConstrainedStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorPowerConstrainedStart(__int64 a1, void *a2)
{
  _DWORD *v2; // rbx
  int v5; // ecx
  unsigned int v6; // eax
  __int64 result; // rax

  v2 = (_DWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 40) = a1 + 56;
  *(_DWORD *)(a1 + 64) = 0;
  v5 = *(_DWORD *)a1;
  *v2 = 0;
  v6 = CrmStateMonitorStateSizeGet(v5);
  memcpy_0(a2, v2, v6);
  result = CrmRegisterToStateMonitor(a1 + 96, 4LL);
  if ( (int)result >= 0 )
  {
    result = CrmRegisterToStateMonitor(a1 + 120, 23LL);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
