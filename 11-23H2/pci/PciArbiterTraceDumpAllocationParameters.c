/*
 * XREFs of PciArbiterTraceDumpAllocationParameters @ 0x1C00575F4
 * Callers:
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0056460 (PciMemoryArbiter_RetestAllocation.c)
 *     PciMemoryArbiter_BootAllocation @ 0x1C0056C60 (PciMemoryArbiter_BootAllocation.c)
 *     PciIoArbiter_TestAllocation @ 0x1C0056CE0 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C0056F20 (PciMemoryArbiter_TestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0070D50 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpCmResources @ 0x1C005965C (PciArbiterTraceDumpCmResources.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x1C0064FF0 (PcipArbiterTraceDumpIoResDesc.c)
 */

void __fastcall PciArbiterTraceDumpAllocationParameters(
        __int64 a1,
        size_t *a2,
        __int64 **a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 *i; // rbx
  _QWORD *v10; // rdx
  _DWORD *v11; // r8
  unsigned int j; // ebp
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  if ( WPP_MAIN_CB.ActiveThreadCount == 1 )
  {
    PciArbiterTrace(a1, 4uLL, a2, "  Dump ArbitrationList:");
    for ( i = *a3; a3 != (__int64 **)i; i = (__int64 *)*i )
    {
      v10 = (_QWORD *)i[4];
      v11 = (_DWORD *)v10[8];
      if ( v11 )
      {
        if ( *v11 == 1147757392 )
          PciArbiterTrace(
            a1,
            4uLL,
            a2,
            "    PDO: 0x%p [%02x.%02x.%02x]",
            v10,
            v11[7],
            v11[8] & 0x1F,
            (unsigned __int8)v11[8] >> 5);
        else
          PciArbiterTrace(a1, 4uLL, a2, "    PDO: 0x%p [not PCI device extension]", i[4]);
      }
      else
      {
        PciArbiterTrace(a1, 4uLL, a2, "    PDO: 0x%p [missing device extension]", i[4]);
      }
      PciArbiterTrace(a1, 4uLL, a2, "    Alternatives:");
      if ( !*((_DWORD *)i + 4) )
        PciArbiterTrace(a1, 4uLL, a2, "      <None>");
      for ( j = 0; j < *((_DWORD *)i + 4); ++j )
        PcipArbiterTraceDumpIoResDesc(a1, a2, i[3] + 32LL * j, 0LL, v13, v14, v15, v16);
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
