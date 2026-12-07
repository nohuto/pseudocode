/*
 * XREFs of HalpMap
 * Callers:
 *     HalMapIoSpace
 *     HalpAcpiAllocateMemory
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetRsdt
 *     HalpAcpiTableCacheInit
 *     HalpAllocateEarlyPages
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkAllocatePageTablePage
 *     HalpBlkInitializeVirtualAddressSpace
 *     HalpInterruptMapParkedPage
 *     HalpMapEarlyPages
 *     HalpMapPhysicalMemory64
 *     HalpMapPhysicalMemoryWriteThrough64
 *     HalpMmAllocateMemoryInternal
 *     HalpPciMapMmConfigPhysicalAddress
 *     HalpPowerWriteResetCommand
 *     HalpSetupAcpiPhase0
 *     HalpUsbLegacyStopOhciInterrupt
 * Callees:
 *     HalpFlushTLB
 *     HalpIsHeap64KRegionExecutable
 *     HalpMmGetPteAddressSafe
 */

unsigned __int64 __fastcall HalpMap(__int64 a1, unsigned int a2, unsigned int a3, char a4, unsigned int a5)
{
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned int v11; // esi
  unsigned __int64 v12; // r14
  _BYTE *PteAddressSafe; // rax
  bool v14; // cf
  unsigned __int64 v15; // r14
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax

  if ( a3 > 1 )
  {
    return 0LL;
  }
  if ( a5 > 0x20 )
  {
    return 0LL;
  }
  v9 = 0x100000014LL;
  if ( !_bittest64(&v9, a5) )
  {
    return 0LL;
  }
  v10 = HalpHeapStart;
  v11 = 0;
  if ( a2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v11 = 0;
        v12 = v10;
        while ( 1 )
        {
          if ( v12 == HalpHeapEnd )
          {
            return 0LL;
          }
          PteAddressSafe = (_BYTE *)HalpMmGetPteAddressSafe(v12);
          if ( !PteAddressSafe )
          {
            return 0LL;
          }
          v12 += 4096LL;
          if ( (*PteAddressSafe & 1) != 0 )
          {
            break;
          }
          if ( ++v11 >= a2 )
          {
            goto LABEL_10;
          }
        }
        v10 = v12;
LABEL_10:
        if ( a5 != 32 )
        {
          v14 = v11 < a2;
          goto LABEL_12;
        }
        v14 = v11 < a2;
        if ( v11 != a2 )
        {
LABEL_12:
          if ( v14 )
          {
            continue;
          }
          goto LABEL_13;
        }
        break;
      }
      if ( HalpIsHeap64KRegionExecutable(v10) || HalpIsHeap64KRegionExecutable(v10 + (a2 << 12) - 4096) )
      {
        continue;
      }
      break;
    }
  }
LABEL_13:
  v15 = v10 | a1 & 0xFFF;
  if ( v10 == HalpHeapStart )
  {
    HalpHeapStart = v10 + (a2 << 12);
  }
  if ( v11 )
  {
    v16 = 3LL;
    if ( a5 != 4 )
    {
      v16 = 1LL;
    }
    v17 = v16 | 0x8000000000000000uLL;
    if ( a5 == 32 )
    {
      v17 = v16;
    }
    v18 = v17 | 0x18;
    if ( a3 == 1 )
    {
      v18 = v17;
    }
    do
    {
      v19 = v18 | a1 & 0xFFFFFFFFFF000LL;
      a1 += 4096LL;
      *(_QWORD *)(8 * ((v10 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL) = v19;
      if ( a4 )
      {
        __invlpg((void *)v10);
      }
      v10 += 4096LL;
      --v11;
    }
    while ( v11 );
  }
  if ( !a4 )
  {
    HalpFlushTLB();
  }
  return v15;
}
