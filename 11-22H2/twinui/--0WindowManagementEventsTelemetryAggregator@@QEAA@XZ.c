/*
 * XREFs of ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180044540
 * Callers:
 *     ??$make_shared@VWindowManagementEventsTelemetryAggregator@@@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ @ 0x1800438C0 (--$make_shared@VWindowManagementEventsTelemetryAggregator@@@std@@YA-AV-$shared_ptr@VWindowManage.c)
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@$$QEAI@Z @ 0x1800445F8 (--A-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@U-$pair@$$CBI.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@XZ @ 0x1800448C4 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBIUInputCount@WindowManagementEve.c)
 */

// Hidden C++ exception states: #wind=1
WindowManagementEventsTelemetryAggregator *__fastcall WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator(
        WindowManagementEventsTelemetryAggregator *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v5; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>>::_Buyheadnode();
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 28) = 0;
  QueryPerformanceFrequency((LARGE_INTEGER *)this + 6);
  QueryPerformanceCounter((LARGE_INTEGER *)this + 5);
  v5 = 0;
  v2 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](this, &v5);
  *(_OWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  v5 = 2;
  v3 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](this, &v5);
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  return this;
}
