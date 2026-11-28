/*
 * XREFs of ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1801DDB2C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x180120C8C (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@_N@1@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@Z @ 0x1801DC610 (--$_Try_emplace@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@$$V@-$map@W4AggregatorPerEv.c)
 *     ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x1801DDC04 (-ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@2.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionIfApplicable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  int ***v3; // r14
  int *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 **v7; // rax
  int *i; // rax
  __int64 *j; // rcx
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (int ***)((char *)this + 1944);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v10,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
  v4 = **v3;
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::_Try_emplace<enum Microsoft::Diagnostics::AggregatorPerEventAction const &,>(
           v3,
           (__int64)v11,
           v4 + 8);
    if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
           (Microsoft::Diagnostics::ForwarderMap *)(*(_QWORD *)v5 + 40LL),
           a2) )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(v6, a2, (unsigned int)v4[8]);
    }
    v7 = (__int64 **)*((_QWORD *)v4 + 2);
    if ( *((_BYTE *)v7 + 25) )
    {
      for ( i = (int *)*((_QWORD *)v4 + 1); !*((_BYTE *)i + 25) && v4 == *((int **)i + 2); i = (int *)*((_QWORD *)i + 1) )
        v4 = i;
      v4 = i;
    }
    else
    {
      v4 = (int *)*((_QWORD *)v4 + 2);
      for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v4 = (int *)j;
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
}
