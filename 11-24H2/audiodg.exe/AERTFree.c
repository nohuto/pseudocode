/*
 * XREFs of ?AERTFree@@YAXPEAX0@Z
 * Callers:
 *     ??1?$CCrossProcessBaseEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAA@XZ
 *     ??1?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAA@XZ
 *     ??1CCpuMemoryBuffer@@UEAA@XZ
 *     ??3?$CCrossProcessClientOutputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@SAXPEAX@Z
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ??_ECPrivateAPO@@UEAAPEAXI@Z
 *     ??_GCSystemEffectWrapper@@UEAAPEAXI@Z
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 *     ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 *     ?Free@CCpuMemoryBufferFactory@@UEAAX_K@Z
 *     ?Initialize@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V0@@UVolatileControlData_V0@@UControlData_V0@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?ReleaseConnection@CConnectionNode@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXXZ
 *     wil::details::lambda_call__lambda_4ad8e298f3ae73e5f189321865e7eb90___::_lambda_call__lambda_4ad8e298f3ae73e5f189321865e7eb90___
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
    operator delete(Block);
  }
  else
  {
    v4 = 5;
    if ( MemoryBlockLookaside && Block )
    {
      v4 = RtlFreeMemoryBlockLookaside(MemoryBlockLookaside, Block);
    }
    if ( (byte_1400C4641 & 4) != 0 )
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
