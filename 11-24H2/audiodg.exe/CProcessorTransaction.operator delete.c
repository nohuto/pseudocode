/*
 * XREFs of ??3CProcessorTransaction@@SAXPEAX@Z
 * Callers:
 *     ??_E?$CComObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_ECConnectionNode@@UEAAPEAXI@Z
 *     ??_G?$CComContainedObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComContainedObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCAudioProcessor@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCAudioPump@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_GCAPONode@@QEAAPEAXI@Z
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     _ATL::CComCreator_ATL::CComObject_CAudioPump___::CreateInstance_::_1_::dtor$0
 *     _CAudioProcessor::AttachEndpointToConnection_::_1_::dtor$0
 *     _CProcessingData::CopyEndpointList_::_1_::dtor$0
 *     _privateCreateSpatialCrossProcessEndpoint_::_1_::dtor$1
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

void __fastcall CProcessorTransaction::operator delete(PVOID Block)
{
  void *v2; // rax
  __int64 v3; // r8

  v2 = (void *)AERTGetDLLRTHeap();
  AERTFree(Block, v2, v3);
}
