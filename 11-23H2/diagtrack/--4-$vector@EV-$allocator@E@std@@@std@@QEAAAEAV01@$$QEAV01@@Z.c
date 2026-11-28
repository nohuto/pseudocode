/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18014634C
 * Callers:
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180283370 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180308AB8 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::operator=(__int64 a1, _QWORD *a2)
{
  char *v4; // rcx

  if ( (_QWORD *)a1 != a2 )
  {
    v4 = *(char **)a1;
    if ( v4 )
    {
      std::_Deallocate<16,0>(v4, *(_QWORD *)(a1 + 16) - (_QWORD)v4);
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    *(_QWORD *)a1 = *a2;
    *(_QWORD *)(a1 + 8) = a2[1];
    *(_QWORD *)(a1 + 16) = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
