/*
 * XREFs of ?CacheProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ?WriteProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 */

__int64 __fastcall CEndpointCharacteristics::CacheProcessingModeCharacteristics(CEndpointCharacteristics *this)
{
  int v1; // edx

  v1 = 0;
  if ( *((_QWORD *)this + 37) == *((_QWORD *)this + 38)
    || (v1 = CEndpointCharacteristics::WriteProcessingModeCharacteristics((__int64)this, 3, (_QWORD *)this + 37), v1 >= 0) )
  {
    if ( *((_QWORD *)this + 34) != *((_QWORD *)this + 35) )
    {
      return (unsigned int)CEndpointCharacteristics::WriteProcessingModeCharacteristics(
                             (__int64)this,
                             0,
                             (_QWORD *)this + 34);
    }
  }
  return (unsigned int)v1;
}
