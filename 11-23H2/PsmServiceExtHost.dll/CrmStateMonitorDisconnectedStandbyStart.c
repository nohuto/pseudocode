/*
 * XREFs of CrmStateMonitorDisconnectedStandbyStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorDisconnectedStandbyStart(__int64 a1)
{
  unsigned int v2; // eax
  const void *v3; // r9
  void *v4; // r10
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 40) = a1 + 56;
  v2 = CrmStateMonitorStateSizeGet(*(_DWORD *)a1);
  memcpy_0(v4, v3, v2);
  result = CrmRegisterToStateMonitor(a1 + 64, 8LL);
  if ( (int)result >= 0 )
  {
    return CrmRegisterToStateMonitor(a1 + 88, 30LL);
  }
  return result;
}
