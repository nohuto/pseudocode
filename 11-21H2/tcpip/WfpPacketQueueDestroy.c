/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C014F770
 * Callers:
 *     IppStopInspectionModule @ 0x1C0151FBC (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C0151DB0 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C02166B0 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C02166C0 )
    FwpsInjectionHandleDestroy0(qword_1C02166B8);
  if ( dword_1C02166D0 )
    FwpsInjectionHandleDestroy0(qword_1C02166C8);
  if ( dword_1C02166E0 )
    FwpsInjectionHandleDestroy0(qword_1C02166D8);
  if ( qword_1C0216708 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C0216700; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C0216708;
      v2 = *(_QWORD *)(qword_1C0216708 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C0216708 + 8 * i) )
        {
          LwUninitializeQueue((PVOID)(v2 + 136LL * j));
          v1 = qword_1C0216708;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C0216708);
  }
}
