/*
 * XREFs of MmUnmapIoSpace
 * Callers:
 *     BgpFwLibraryEnable
 *     ExpGetSystemPlatformBinary
 *     HalInitializeBios
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 *     HalpAcpiIsCachedTableCompromised
 *     HalpAuditEnumerateRsdtsInRange
 *     HalpAuditGetExtendedBiosDataArea
 *     HalpAuditQuerySlicAddresses
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaInitializeMasterAdapter
 *     HalpFreeNvsBuffers
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     HalpMcaExtendedLogInitialize
 *     HalpMmUpdateTiledMemoryMapTargetStub
 *     HalpPowerInitFwPerformanceTableMappings
 *     HvlDeleteProcessor
 *     MiAllocateContiguousMemory
 *     MiHugePageOperation
 *     MiMapNewPfns
 *     MmFreeContiguousMemory
 *     PipInitComputerIds
 *     PopGetHwConfigurationSignature
 *     WheapClearPoison
 *     WmipFindSMBiosStructure
 *     WmipFindSysIdTable
 *     WmipFirmwareTableHandler
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipGetSysIds
 *     WmipParseSysIdTable
 *     WmipReadSMBiosSysInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiFlushTbList
 *     MiInsertCachedPte
 *     MiInsertLargeTbFlushEntry
 *     MiMappingHasIoTracker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiRemovePteTracker
 *     MiSwizzleInvalidPte
 *     MiUnmapLargePages
 *     MiWritePteShadow
 *     MiZeroAndFlushPtes
 */

void __stdcall MmUnmapIoSpace(PVOID BaseAddress, SIZE_T NumberOfBytes)
{
  SIZE_T v2; // r15
  unsigned __int64 v3; // rbp
  SIZE_T v4; // rbx
  int HasIoTracker; // edi
  int v6; // r14d
  unsigned __int64 v7; // rsi
  SIZE_T v8; // r14
  unsigned int v9; // r13d
  __int64 v10; // rdi
  __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  int v13; // r12d
  bool v14; // zf
  _QWORD v17[24]; // [rsp+30h] [rbp-108h] BYREF

  v2 = NumberOfBytes;
  v3 = (unsigned __int64)BaseAddress;
  v4 = (((unsigned __int16)BaseAddress & 0xFFF) + NumberOfBytes + 4095) >> 12;
  if ( (dword_140D1D1CC & 1) != 0 )
  {
    MiRemovePteTracker(
      0LL,
      (unsigned __int64)BaseAddress,
      (((unsigned __int16)BaseAddress & 0xFFF) + NumberOfBytes + 4095) >> 12);
  }
  HasIoTracker = MiMappingHasIoTracker(v3);
  v6 = MI_IS_PHYSICAL_ADDRESS(v3);
  if ( HasIoTracker )
  {
    MiZeroAndFlushPtes(v3, v4, 0);
  }
  v7 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( !v6 )
  {
    MiReleasePtes(&qword_140C69A00, ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, (unsigned int)v4);
    return;
  }
  if ( (v2 & 0x1FFFFF) != 0 )
  {
    goto LABEL_9;
  }
  memset(v17, 0, 0xB8uLL);
  do
  {
    v7 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    --v6;
  }
  while ( v6 );
  v17[3] = 0LL;
  v8 = v2 >> 21;
  LODWORD(v17[1]) = 20;
  if ( HasIoTracker )
  {
    goto LABEL_28;
  }
  v9 = 0;
  v10 = MiSwizzleInvalidPte(768LL);
  if ( !(_DWORD)v8 )
  {
    goto LABEL_27;
  }
  v11 = (unsigned int)v8;
  v9 = v2 >> 21;
  do
  {
    v12 = v10;
    v13 = 0;
    if ( !MiPteInShadowRange(v7) )
    {
      goto LABEL_23;
    }
    if ( MiPteHasShadow() )
    {
      v13 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_23;
      }
      v14 = (v10 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_23;
      }
      v14 = (v10 & 1) == 0;
    }
    if ( !v14 )
    {
      v12 = v10 | 0x8000000000000000uLL;
    }
LABEL_23:
    *(_QWORD *)v7 = v12;
    if ( v13 )
    {
      MiWritePteShadow(v7, v12);
    }
    MiInsertLargeTbFlushEntry((__int64)v17, 1, v7);
    v7 += 8LL;
    --v11;
  }
  while ( v11 );
  v3 = (unsigned __int64)BaseAddress;
  v2 = NumberOfBytes;
LABEL_27:
  v7 -= 8LL * v9;
LABEL_28:
  if ( !(unsigned int)MiInsertCachedPte(&qword_140C69A00, v7, (unsigned int)v8) )
  {
    MiFlushTbList(v17);
LABEL_9:
    MiUnmapLargePages(v3, v2, 9);
  }
}
