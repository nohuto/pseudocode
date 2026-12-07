/*
 * XREFs of ??1?$unique_ptr@UPacketSizeConstraints@@U?$default_delete@UPacketSizeConstraints@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?GetPacketSizeConstraints@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@AEAV?$unique_ptr@UPacketSizeConstraints@@U?$default_delete@UPacketSizeConstraints@@@std@@@std@@@Z
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$2
 *     _CEndpointCharacteristics::TryAddFormat_::_1_::dtor$0
 * Callees:
 *     ??R?$default_delete@UPacketSizeConstraints@@@std@@QEBAXPEAUPacketSizeConstraints@@@Z
 */

void __fastcall std::unique_ptr<PacketSizeConstraints>::~unique_ptr<PacketSizeConstraints>(void ***a1)
{
  if ( *a1 )
  {
    std::default_delete<PacketSizeConstraints>::operator()((__int64)a1, *a1);
  }
}
