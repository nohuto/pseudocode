/*
 * XREFs of CrmStateMonitorDisconnectedStandbyStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorDisconnectedStandbyStart(__int64 a1, void *a2)
{
  unsigned int v4; // eax
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 40) = a1 + 56;
  v4 = CrmStateMonitorStateSizeGet(*(_DWORD *)a1);
  memcpy_0(a2, *(const void **)(a1 + 40), v4);
  result = CrmRegisterToStateMonitor(a1 + 64, 8LL);
  if ( (int)result >= 0 )
  {
    return CrmRegisterToStateMonitor(a1 + 88, 30LL);
  }
  return result;
}
