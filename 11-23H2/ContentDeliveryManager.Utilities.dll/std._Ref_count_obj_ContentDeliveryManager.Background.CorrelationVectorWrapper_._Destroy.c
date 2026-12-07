/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Delete@?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Ref_count_obj<ContentDeliveryManager::Background::CorrelationVectorWrapper>::_Destroy(
        __int64 a1)
{
  return std::unique_ptr<TraceLoggingCorrelationVector>::_Delete((__int64 *)(a1 + 16));
}
