/*
 * XREFs of ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CA1CC
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180051400 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CA280 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180091E28 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x1802C9688 (--$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@-$map@UThrottleOccurrenceKey@D.c)
 */

char __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled(__int64 a1)
{
  char result; // al
  struct _Mtx_internal_imp_t *v3; // rbx
  __int64 v4; // rax
  _BYTE v5[16]; // [rsp+30h] [rbp-48h] BYREF
  char *Src[4]; // [rsp+40h] [rbp-38h] BYREF

  result = *(_BYTE *)(a1 + 336);
  if ( result )
  {
    v3 = (struct _Mtx_internal_imp_t *)(a1 + 728);
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 728));
    Microsoft::Diagnostics::Utils::String::WStringToString(Src);
    v4 = std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
           (_QWORD *)(a1 + 808),
           (__int64)v5,
           (__int64)Src);
    ++*(_DWORD *)(*(_QWORD *)v4 + 64LL);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(Src);
    return _Mtx_unlock(v3);
  }
  return result;
}
