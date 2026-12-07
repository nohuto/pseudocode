/*
 * XREFs of ??1?$unique_ptr@VSpatialBlock@@U?$default_delete@VSpatialBlock@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?MapCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemory@@@Z
 *     _CSpatialCrossProcessBaseEndpoint::InitializeCPMemory_::_1_::dtor$1
 *     _CSpatialCrossProcessBaseEndpoint::MapCPMemory_::_1_::dtor$2
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<SpatialBlock>::~unique_ptr<SpatialBlock>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
