/*
 * XREFs of WfpPacketQueueDestroy @ 0x1C015E4A4
 * Callers:
 *     IppStopInspectionModule @ 0x1C0160F8C (IppStopInspectionModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     LwUninitializeQueue @ 0x1C0160D40 (LwUninitializeQueue.c)
 */

void WfpPacketQueueDestroy()
{
  __int64 i; // rbx
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned int j; // esi

  if ( dword_1C021ED50 )
    FwpsInjectionHandleDestroy0(injectionHandle);
  if ( dword_1C021ED60 )
    FwpsInjectionHandleDestroy0(qword_1C021ED58);
  if ( dword_1C021ED70 )
    FwpsInjectionHandleDestroy0(qword_1C021ED68);
  if ( dword_1C021ED80 )
    FwpsInjectionHandleDestroy0(qword_1C021ED78);
  if ( qword_1C021EDA8 )
  {
    for ( i = 0LL; (unsigned int)i < dword_1C021EDA0; i = (unsigned int)(i + 1) )
    {
      v1 = qword_1C021EDA8;
      v2 = *(_QWORD *)(qword_1C021EDA8 + 8 * i);
      if ( v2 )
      {
        for ( j = 0; j < *(_DWORD *)(v2 + 17408); v2 = *(_QWORD *)(qword_1C021EDA8 + 8 * i) )
        {
          LwUninitializeQueue((PVOID)(v2 + 136LL * j));
          v1 = qword_1C021EDA8;
          ++j;
        }
        WfpNamedPoolFree(0x71707746u, (PVOID *)(v1 + 8 * i));
      }
    }
    WfpNamedPoolFree(0x71707746u, (PVOID *)&qword_1C021EDA8);
  }
}
