/*
 * XREFs of ?AERTFree@@YAXPEAX0@Z
 * Callers:
 *     ??1CCrossProcessBaseEndpoint@@UEAA@XZ
 *     ??3CAudioPump@@SAXPEAX@Z
 *     ??_E?$CComContainedObject@VCCrossProcessClientInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_E?$CComContainedObject@VCCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_E?$CComObject@VCCrossProcessClientInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_E?$CComObject@VCCrossProcessServerOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_E?$CComObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_ECAPONode@@UEAAPEAXI@Z
 *     ??_ECConnectionNode@@UEAAPEAXI@Z
 *     ??_ECPrivateAPO@@UEAAPEAXI@Z
 *     ??_G?$CComContainedObject@VCCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComContainedObject@VCCrossProcessServerOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComContainedObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComContainedObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCAudioProcessor@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCAudioPump@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_G?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 *     ??_GCProcessorTransaction@@QEAAPEAXI@Z
 *     ??_GCSystemEffectWrapper@@UEAAPEAXI@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 *     ?FreeConnectionBuffer@CDeviceGraphObjectCache@@UEAAJ_K@Z
 *     ?ReleaseConnection@CConnectionNode@@QEAAXPEAUIDeviceGraphObjectCache@@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXXZ
 *     wil::details::lambda_call__lambda_4077c0e74b282fea5d37049cc4734ddb___::_lambda_call__lambda_4077c0e74b282fea5d37049cc4734ddb___
 *     wil::details::lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___::_lambda_call__lambda_a1295d98ccc7f8ed99ce5b050cf8ba33___
 * Callees:
 *     ??_V@YAXPEAX@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

void __fastcall AERTFree(PVOID Block, PVOID MemoryBlockLookaside, __int64 a3)
{
  char v3; // bl
  char v4; // al
  int v5; // [rsp+40h] [rbp-28h]

  v3 = (char)MemoryBlockLookaside;
  if ( g_bSkipRTHeap )
  {
    operator delete[](Block);
  }
  else
  {
    v4 = 5;
    if ( MemoryBlockLookaside && Block )
    {
      v4 = RtlFreeMemoryBlockLookaside(MemoryBlockLookaside, Block);
    }
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0pqpqqqqqq_EventWriteTransfer(
        (__int64)Block,
        (__int64)MemoryBlockLookaside,
        a3,
        6,
        v3,
        0,
        0,
        0,
        v5,
        0,
        v4);
    }
  }
}
