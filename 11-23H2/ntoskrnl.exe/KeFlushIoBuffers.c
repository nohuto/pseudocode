/*
 * XREFs of KeFlushIoBuffers
 * Callers:
 *     HalFlushDmaBuffer
 *     HalpDmaFlushBuffer
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaFlushDriverMdl
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpFlushMapBuffers
 *     ViMapDoubleBuffer
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceCpuCacheFlush
 *     KeBugCheckEx
 *     KeInvalidateAllCaches
 *     KiFlushRangeAllCaches
 *     MmMapLockedPagesSpecifyCache
 */

void KeFlushIoBuffers(PMDL Mdl, BOOLEAN ReadOperation, BOOLEAN DmaOperation)
{
  unsigned __int8 CurrentIrql; // r12
  __int64 ByteCount; // r13
  char v8; // di
  char v9; // r15
  PVOID MappedSystemVa; // rsi
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( !KiSystemFullyCoherent )
  {
    CurrentIrql = KeGetCurrentIrql();
    ByteCount = Mdl->ByteCount;
    v8 = 1;
    v9 = 1;
    if ( DmaOperation || ReadOperation )
    {
      if ( (Mdl->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = Mdl->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000020u);
      }
      if ( MappedSystemVa )
      {
        v9 = 0;
      }
      else if ( CurrentIrql == 15 )
      {
        KeBugCheckEx(0x55u, 0x86uLL, 0xBADuLL, 0LL, 0LL);
      }
      if ( (xmmword_140D1EAD0 & 0x4000000) != 0 )
      {
        EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v11, 0x84000000);
      }
      else
      {
        v8 = 0;
      }
      if ( v9 )
      {
        if ( DmaOperation )
        {
          KeInvalidateAllCaches();
        }
      }
      else
      {
        KiFlushRangeAllCaches((ULONG_PTR)Mdl, MappedSystemVa, ByteCount, ReadOperation, DmaOperation);
      }
      if ( v8 )
      {
        EtwTraceCpuCacheFlush((__int64)v11, (__int64)MappedSystemVa, ByteCount, ReadOperation == 0);
      }
    }
  }
}
