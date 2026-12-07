/*
 * XREFs of ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?InitializeCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?MapCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemory@@@Z
 *     _CSpatialCrossProcessBaseEndpoint::InitializeCPMemory_::_1_::dtor$1
 *     _CSpatialCrossProcessBaseEndpoint::MapCPMemory_::_1_::dtor$2
 * Callees:
 *     ??_GSpatialBlock@@QEAAPEAXI@Z
 */

SpatialBlock *__fastcall std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(SpatialBlock **a1)
{
  SpatialBlock *v1; // rcx
  SpatialBlock *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return SpatialBlock::`scalar deleting destructor'(v1);
  }
  return result;
}
