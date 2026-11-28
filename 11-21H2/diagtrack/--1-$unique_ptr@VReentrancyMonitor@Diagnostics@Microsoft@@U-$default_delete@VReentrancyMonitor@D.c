/*
 * XREFs of ??1?$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180269A54
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180269100 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180269B98 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$19 @ 0x180327223 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$19.c)
 * Callees:
 *     ??R?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVReentrancyMonitor@Diagnostics@Microsoft@@@Z @ 0x18026A100 (--R-$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVReentrancyMonitor@D.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>::~unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::ReentrancyMonitor>::operator()(a1);
  return result;
}
