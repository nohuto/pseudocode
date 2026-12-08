/*
 * XREFs of HvcallFastExtended
 * Callers:
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlClearPrqStalled
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDeletePrQueue
 *     HvlDetachPasidSpace
 *     HvlDetachPrQueue
 *     HvlDisablePasid
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaConfigureDeviceDomain
 *     HvlDmaDeleteDeviceDomain
 *     HvlDmaDetachDeviceDomain
 *     HvlDmaFlushDeviceDomain
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlDmaUnmapDeviceLogicalRange
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlDmaUnreserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlpAddRemovePhysicalMemory
 *     HvlParkedVirtualProcessors
 *     HvlpDynamicUpdateMicrocode
 *     HvlpFastAcknowledgePageRequest
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpFastFlushListTb
 *     HvlpFastFlushListTbEx
 *     HvlpFastFlushPasidAddressList
 *     HvlpFastSendSyntheticClusterIpiEx
 *     HvlpFlushPasidAddressSpace
 *     HvlpGetVtlCallVa
 *     HvlpProcessIommuPrq
 *     HvlpReadPerfRegister
 *     HvlpWritePerfRegister
 *     HvlRestoreTime
 *     HvlSetDeviceCapabilities
 *     HvlSetDeviceDmaEnabled
 *     HvlSetPasidAddressSpace
 *     HvlSetRootFaultReportingReady
 *     HvlUnblockDefaultDma
 *     HvlUnregisterDeviceId
 *     KiFlushAddressSpaceTb
 *     MiFlushEntireTbDueToAttributeChange
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestampSilo
 *     EtwTraceTimedEvent
 *     HvcallpExtendedFastHypercall
 *     HvcallpExtendedFastHypercallWithOutput
 */

__int64 __fastcall HvcallFastExtended(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, unsigned int a5)
{
  char v9; // si
  __int64 v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h] BYREF
  char v14; // [rsp+34h] [rbp-54h]
  __int16 v15; // [rsp+35h] [rbp-53h]
  char v16; // [rsp+37h] [rbp-51h]
  _OWORD v17[2]; // [rsp+38h] [rbp-50h] BYREF

  memset(v17, 0, sizeof(v17));
  if ( (BYTE4(xmmword_140D1EAD0) & 0x10) != 0 )
  {
    v9 = 1;
    EtwGetKernelTraceTimestampSilo((LARGE_INTEGER *)v17, 0xA0000010, 0LL);
  }
  else
  {
    v9 = 0;
  }
  if ( a5 )
  {
    LODWORD(v12) = a5 >> 4;
    v10 = HvcallpExtendedFastHypercallWithOutput(a1, a2, (a3 + 15) >> 4, 0LL, a4, v12);
    if ( !v9 )
    {
      return v10;
    }
LABEL_8:
    v16 = 0;
    v13 = (unsigned __int16)a1;
    v14 = BYTE2(a1) & 1;
    v15 = (int)a1 < 0;
    EtwTraceTimedEvent(3954, 0xA0000010, (__int64)&v13, 8, 4200962, (__int64)v17);
    return v10;
  }
  v10 = HvcallpExtendedFastHypercall(a1, a2, a3);
  if ( v9 )
  {
    goto LABEL_8;
  }
  return v10;
}
