/*
 * XREFs of PciArbiterTraceDumpAllocationParameters
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 *     PciIoArbiter_TestAllocation
 *     PciMemoryArbiter_BootAllocation
 *     PciMemoryArbiter_RetestAllocation
 *     PciMemoryArbiter_TestAllocation
 * Callees:
 *     PciArbiterTrace
 *     PciArbiterTraceDumpCmResources
 *     PcipArbiterTraceDumpIoResDesc
 */

void __fastcall PciArbiterTraceDumpAllocationParameters(
        __int64 a1,
        size_t *a2,
        __int64 **a3,
        unsigned int a4,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a5)
{
  __int64 *i; // rbx
  _QWORD *v10; // rdx
  _DWORD *v11; // r8
  unsigned int j; // ebp

  if ( PciEnableArbiterTracing == 1 )
  {
    PciArbiterTrace(a1, 4uLL, a2, "  Dump ArbitrationList:");
    for ( i = *a3; a3 != (__int64 **)i; i = (__int64 *)*i )
    {
      v10 = (_QWORD *)i[4];
      v11 = (_DWORD *)v10[8];
      if ( v11 )
      {
        if ( *v11 == 1147757392 )
        {
          PciArbiterTrace(
            a1,
            4uLL,
            a2,
            "    PDO: 0x%p [%02x.%02x.%02x]",
            v10,
            v11[7],
            v11[8] & 0x1F,
            (unsigned __int8)v11[8] >> 5);
        }
        else
        {
          PciArbiterTrace(a1, 4uLL, a2, "    PDO: 0x%p [not PCI device extension]", i[4]);
        }
      }
      else
      {
        PciArbiterTrace(a1, 4uLL, a2, "    PDO: 0x%p [missing device extension]", i[4]);
      }
      PciArbiterTrace(a1, 4uLL, a2, "    Alternatives:");
      if ( !*((_DWORD *)i + 4) )
      {
        PciArbiterTrace(a1, 4uLL, a2, "      <None>");
      }
      for ( j = 0; j < *((_DWORD *)i + 4); ++j )
      {
        PcipArbiterTraceDumpIoResDesc(a1, a2, (_IO_RESOURCE_DESCRIPTOR *)(i[3] + 32LL * j), 0);
      }
    }
    if ( a4 )
    {
      if ( a5 )
      {
        PciArbiterTrace(a1, 4uLL, a2, "  Dump resources to allocate from:");
        PciArbiterTraceDumpCmResources(a1, a2, a4, a5);
      }
    }
  }
}
