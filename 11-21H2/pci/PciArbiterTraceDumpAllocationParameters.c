/*
 * XREFs of PciArbiterTraceDumpAllocationParameters @ 0x1C004E618
 * Callers:
 *     PciIoArbiter_TestAllocation @ 0x1C0048C40 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_BootAllocation @ 0x1C004C4E0 (PciMemoryArbiter_BootAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C004E680 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0067080 (PciMemoryArbiter_RetestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C006D320 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
 *     PciArbiterTraceDumpCmResources @ 0x1C00546FC (PciArbiterTraceDumpCmResources.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x1C0066E4C (PcipArbiterTraceDumpIoResDesc.c)
 */

__int64 __fastcall PciArbiterTraceDumpAllocationParameters(
        __int64 a1,
        __int64 a2,
        __int64 **a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 result; // rax
  __int64 *i; // rbx
  _DWORD *v11; // r8
  const char *v12; // r9
  unsigned int v13; // ebp
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+38h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( WPP_MAIN_CB.ActiveThreadCount != 1 )
    return result;
  result = PciArbiterTrace(a1, 4, a2, (unsigned int)"  Dump ArbitrationList:");
  for ( i = *a3; a3 != (__int64 **)i; i = (__int64 *)*i )
  {
    v11 = *(_DWORD **)(i[4] + 64);
    if ( v11 )
    {
      if ( *v11 == 1147757392 )
      {
        LODWORD(v17) = (unsigned __int8)v11[8] >> 5;
        LODWORD(v16) = v11[8] & 0x1F;
        LODWORD(v15) = v11[7];
        v14 = i[4];
        PciArbiterTrace(a1, 4, a2, (unsigned int)"    PDO: 0x%p [%02x.%02x.%02x]");
        goto LABEL_10;
      }
      v12 = "    PDO: 0x%p [not PCI device extension]";
    }
    else
    {
      v12 = "    PDO: 0x%p [missing device extension]";
    }
    v14 = i[4];
    PciArbiterTrace(a1, 4, a2, (_DWORD)v12);
LABEL_10:
    PciArbiterTrace(a1, 4, a2, (unsigned int)"    Alternatives:");
    result = *((unsigned int *)i + 4);
    if ( !(_DWORD)result )
    {
      PciArbiterTrace(a1, 4, a2, (unsigned int)"      <None>");
      result = *((unsigned int *)i + 4);
    }
    v13 = 0;
    if ( (_DWORD)result )
    {
      do
        result = PcipArbiterTraceDumpIoResDesc(a1, a2, i[3] + 32LL * v13++, 0LL, v14, v15, v16, v17);
      while ( v13 < *((_DWORD *)i + 4) );
    }
  }
  if ( a4 )
  {
    if ( a5 )
    {
      PciArbiterTrace(a1, 4, a2, (unsigned int)"  Dump resources to allocate from:");
      return PciArbiterTraceDumpCmResources(a1, a2, a4, a5);
    }
  }
  return result;
}
