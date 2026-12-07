/*
 * XREFs of WfpPacketQueueDestroy
 * Callers:
 *     IppStopInspectionModule
 * Callees:
 *     LwUninitializeQueue
 *     WfpNamedPoolFree
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C021FD10 )
  {
    FwpsInjectionHandleDestroy0(injectionHandle);
  }
  if ( dword_1C021FD20 )
  {
    FwpsInjectionHandleDestroy0(qword_1C021FD18);
  }
  if ( dword_1C021FD30 )
  {
    FwpsInjectionHandleDestroy0(qword_1C021FD28);
  }
  if ( dword_1C021FD40 )
  {
    FwpsInjectionHandleDestroy0(qword_1C021FD38);
  }
  if ( qword_1C021FD68 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C021FD60; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C021FD68;
      v2 = *(_QWORD *)(qword_1C021FD68 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C021FD68 + 8 * i) )
        {
          LwUninitializeQueue((_BYTE *)(v2 + 136LL * j));
          v1 = qword_1C021FD68;
          ++j;
        }
        WfpNamedPoolFree('qpwF', (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree('qpwF', (PVOID *)&qword_1C021FD68);
  }
}
