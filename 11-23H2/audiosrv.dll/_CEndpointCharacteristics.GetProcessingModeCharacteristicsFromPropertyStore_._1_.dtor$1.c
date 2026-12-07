/*
 * XREFs of _CEndpointCharacteristics::GetProcessingModeCharacteristicsFromPropertyStore_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall CEndpointCharacteristics::GetProcessingModeCharacteristicsFromPropertyStore_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::~vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>(a2 + 32);
}
