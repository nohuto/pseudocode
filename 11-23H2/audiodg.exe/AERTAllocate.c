/*
 * XREFs of ?AERTAllocate@@YAPEAX_KPEAX@Z
 * Callers:
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 *     ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4APO_TYPE@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 *     ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioPump@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCCrossProcessClientInputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCCrossProcessClientOutputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCCrossProcessServerInputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCCrossProcessServerOutputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEAAXXZ
 *     ?privateCreateCrossProcessEndpoint@@YAJU_GUID@@0W4EP_INTERFACE_TYPE@@PEAPEAUIAudioEndpointRT@@PEAPEAUIAudioEndpoint@@@Z
 *     _lambda_89f25345d625e50d879fcb99a1803143_::operator()
 *     privateCreateSpatialCrossProcessEndpoint
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

PVOID __fastcall AERTAllocate(unsigned __int64 BlockSize, PVOID MemoryBlockLookaside, __int64 a3)
{
  NTSTATUS v5; // eax
  unsigned __int64 v7; // rdx
  int v8; // [rsp+40h] [rbp-28h]
  PVOID Block; // [rsp+80h] [rbp+18h] BYREF

  if ( g_bSkipRTHeap )
  {
    return operator new[](BlockSize);
  }
  Block = 0LL;
  if ( MemoryBlockLookaside )
  {
    v5 = RtlAllocateMemoryBlockLookaside(MemoryBlockLookaside, BlockSize, &Block);
    if ( v5 == STATUS_INSUFFICIENT_RESOURCES )
    {
      v7 = 0x100000LL;
      if ( BlockSize > 0x100000 )
      {
        v7 = (BlockSize + 0x2000) & 0xFFFFFFFFFFFFE000uLL;
      }
      AERTAddMemoryToHeap(MemoryBlockLookaside, v7);
      LOBYTE(v5) = RtlAllocateMemoryBlockLookaside(MemoryBlockLookaside, BlockSize, &Block);
    }
  }
  else
  {
    LOBYTE(v5) = -102;
  }
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(
      BlockSize,
      (__int64)MemoryBlockLookaside,
      a3,
      6,
      (char)MemoryBlockLookaside,
      BlockSize,
      0,
      0,
      v8,
      0,
      v5);
  }
  return Block;
}
