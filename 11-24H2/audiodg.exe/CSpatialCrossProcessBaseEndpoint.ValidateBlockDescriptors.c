/*
 * XREFs of ?ValidateBlockDescriptors@CSpatialCrossProcessBaseEndpoint@@AEAAJXZ
 * Callers:
 *     ?GetGrantedDynamicObjectCount@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI@Z
 *     ?GetObjectsAvailableForProcessing@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI0@Z
 * Callees:
 *     ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 *     ?ValidateDescriptorInSharedMemory@SpatialBlock@@QEAAJXZ
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint::ValidateBlockDescriptors(SpatialBlock **this)
{
  unsigned int v2; // ebx

  v2 = SpatialBlock::ValidateDescriptorInSharedMemory(this[164]);
  if ( v2 == -2005139387 )
  {
    CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent((__int64)(this + 98), 1LL);
  }
  return v2;
}
