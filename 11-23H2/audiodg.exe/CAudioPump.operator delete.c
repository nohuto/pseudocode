/*
 * XREFs of ??3CAudioPump@@SAXPEAX@Z
 * Callers:
 *     __lambda_89f25345d625e50d879fcb99a1803143_::operator()_::_1_::dtor$6
 *     _ATL::CComCreator_ATL::CComObject_CCrossProcessClientInputEndpoint___::CreateInstance_::_1_::dtor$0
 *     _ATL::CComCreator_ATL::CComObject_CCrossProcessClientOutputEndpoint___::CreateInstance_::_1_::dtor$0
 *     _ATL::CComCreator_ATL::CComObject_CCrossProcessServerInputEndpoint___::CreateInstance_::_1_::dtor$0
 *     _ATL::CComCreator_ATL::CComObject_CCrossProcessServerOutputEndpoint___::CreateInstance_::_1_::dtor$0
 *     _ATL::CComCreator_ATL::CComObject_CSpatialCrossProcessClientOutputEndpoint___::CreateInstance_::_1_::dtor$0
 *     _ATL::CComCreator_ATL::CComObject_CSpatialCrossProcessServerInputEndpoint___::CreateInstance_::_1_::dtor$0
 *     _CAudioProcessor::AttachEndpointToConnection_::_1_::dtor$0
 *     _CProcessingData::CopyAPOList_::_1_::dtor$0
 *     _CProcessingData::CopyEndpointList_::_1_::dtor$0
 *     _privateCreateCrossProcessEndpoint_::_1_::dtor$3
 *     _privateCreateSpatialCrossProcessEndpoint_::_1_::dtor$0
 *     _privateCreateSpatialCrossProcessEndpoint_::_1_::dtor$1
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

void __fastcall CAudioPump::operator delete(PVOID Block)
{
  void *v2; // rax
  __int64 v3; // r8

  v2 = (void *)AERTGetDLLRTHeap();
  AERTFree(Block, v2, v3);
}
